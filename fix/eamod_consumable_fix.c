Open ../src/char_sql/char.c and in the function "mmo_char_fromsql" before:
  
  memset(p, 0, sizeof(struct mmo_charstatus));

  add:
  
  memset(&tmp_item, 0, sizeof(tmp_item));

 Save it and re-compile the server.