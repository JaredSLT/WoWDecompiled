
void __thiscall CSimpleStatusBar_SyncLookedUp338MinMax(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ObjectMgr_GetSingleton();
  if (iVar2 != 0) {
    CMirrorHandler_DropLookedUp338();
  }
  if (param_2 == 0) {
    param_1[0xce] = 0;
    param_1[0xcf] = 0;
    return;
  }
  piVar1 = *(int **)(param_2 + 8);
  param_1[0xce] = *piVar1;
  param_1[0xcf] = piVar1[1];
  CMirrorHandler_PushLookedUp338();
  CSimpleStatusBar_StoreMinMax(0,(float)*(int *)(*(int *)(param_2 + 0x110) + 0x58));
  (**(code **)(*param_1 + 0x90))((float)*(int *)(*(int *)(param_2 + 0x110) + 0x40));
  return;
}

