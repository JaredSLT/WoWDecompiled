
void CSimpleTop_ScaleClientCursor(void)

{
  undefined4 local_14;
  undefined4 local_10 [3];
  
  OsWindow_ClientCursorPoint();
  OsWindow_NormPointFromClient(&local_14,local_10);
  CSimpleTop_StoreScaledXY(local_14,local_10[0]);
  return;
}

