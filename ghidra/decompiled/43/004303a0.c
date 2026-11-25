
bool __fastcall OsWindow_ObjectHwndMatches(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = OsWindow_SelectHwnd();
  return iVar1 == iVar2;
}

