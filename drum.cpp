#include <gtk/gtk.h>
#include <stdio.h>
#include <iostream>
using namespace std;

static void click1_cb(GtkButton *btn, gpointer user_data) {
    const gchar *s;

    s = gtk_button_get_label(btn);
    if (g_strcmp0(s, "Hello.") == 0)
        gtk_button_set_label(btn, "Good-bye.");
    else    
        gtk_button_set_label(btn, "Hello.");
}


static void app_activate (GApplication *app, gpointer user_data) {
    GtkWidget *win;
    GtkWidget *box;
    GtkWidget *btn1;
    GtkWidget *btn2;
    GtkWidget *btn3;
    GtkWidget *btn4;
    GtkWidget *grid;

    win = gtk_application_window_new(GTK_APPLICATION(app));
    gtk_window_set_title(GTK_WINDOW(win), "GTK Demo");
    gtk_window_set_default_size(GTK_WINDOW(win), 500, 400);
    
    
    // box = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 2);
    // gtk_box_set_homogeneous(GTK_BOX(box), TRUE);
    // gtk_window_set_child(GTK_WINDOW(win), box);

    grid = gtk_grid_new();
    gtk_grid_set_row_homogeneous(GTK_GRID(grid), TRUE);
    gtk_window_set_child(GTK_WINDOW(win), grid);

    btn1 = gtk_button_new_with_label("Drum 1");
    g_signal_connect(btn1, "clicked", G_CALLBACK(click1_cb), NULL);

    // attach the button to the grid at column=0,row=0, width=1,height=1
    gtk_grid_attach(GTK_GRID(grid), btn1, 0, 0, 1, 1);

    // btn2 = gtk_button_new_with_label("2");
    // g_signal_connect(btn2, "clicked2", G_CALLBACK(click1_cb), NULL);

    // btn3 = gtk_button_new_with_label("3");
    // g_signal_connect(btn3, "clicked3", G_CALLBACK(click1_cb), NULL);

    // btn4 = gtk_button_new_with_label("4");
    // g_signal_connect(btn4, "clicked4", G_CALLBACK(click1_cb), NULL);

    // gtk_box_append(GTK_BOX(box), btn1);
    // gtk_box_append(GTK_BOX(box), btn2);
    // gtk_box_append(GTK_BOX(box), btn3);
    // gtk_box_append(GTK_BOX(box), btn4);

    // gtk_grid_layout_child_set_row(drum1, 1);


    /* present the window (recommended over gtk_widget_show) */
    gtk_window_present(GTK_WINDOW(win));
}

int main (int argc, char **argv) {
    GtkApplication *app;
    int stat;

    app = gtk_application_new(NULL, G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(app_activate), NULL);
    stat = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return stat;
}