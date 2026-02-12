#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/timekeeping.h>

MODULE_AUTHOR("AbdielLux");
MODULE_DESCRIPTION("Módulo de kernel practica 2");

static int __init module_init(void) {
    struct timespec64 ts;
    ktime_get_real_ts64(&ts);

    printk(KERN_INFO 
           "Practica 2: Modulo practica 2, 201403946 - Victor Abdiel Lux Juracan, cargado con  a las %lld\n",
           ts.tv_sec);

    return 0;
}

static void __exit module_exit(void) {
    printk(KERN_INFO "Módulo kernel se está descargando.\n");
}

module_init(module_init);
module_exit(module_exit);