
void OsGui_ApplySysCursor(void)

{
  HCURSOR hCursor;
  
  hCursor = (HCURSOR)OsGui_LoadSysCursorByIndex();
  if (hCursor != (HCURSOR)0x0) {
    SetCursor(hCursor);
  }
  return;
}

