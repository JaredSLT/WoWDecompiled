
void Wnd_SetCursorFromSavedClientPoint(void)

{
  tagPOINT local_c;
  
  local_c.x = DAT_00884e44;
  local_c.y = DAT_00884e48;
  ClientToScreen(DAT_00884e00,&local_c);
  SetCursorPos(local_c.x,local_c.y);
  return;
}

