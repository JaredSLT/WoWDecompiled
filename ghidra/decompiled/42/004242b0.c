
void OsWindow_ClampPointAndSetCursor(undefined4 param_1,undefined4 param_2)

{
  HTEXTBLOCK_StoreDividedXY(param_1,param_2);
  OsWindow_ClampTruncIntoCachedClient(param_1,param_2);
  OsWindow_SetCursorFromClient();
  return;
}

