
void __fastcall Cursor_StoreScreenPos(LONG *param_1,LONG *param_2)

{
  BOOL BVar1;
  tagPOINT local_c;
  
  BVar1 = GetCursorPos(&local_c);
  if (BVar1 != 0) {
    *param_1 = local_c.x;
    *param_2 = local_c.y;
  }
  return;
}

