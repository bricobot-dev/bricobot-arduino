#ifndef HOME_SCREEN_H
#define HOME_SCREEN_H

void create_main_screen(){
    lv_obj_t *label = lv_label_create( lv_screen_active() );
    lv_label_set_text( label, "Hey, I'm BricoBot!" );
    lv_obj_align( label, LV_ALIGN_CENTER, 0, 0 );
}

#endif
