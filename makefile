default:
	gcc `pkg-config --cflags gtk4` pack.c `pkg-config --libs gtk4`
