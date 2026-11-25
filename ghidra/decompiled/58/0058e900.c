
void __thiscall CGxDeviceOpenGl_PoolFree(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    CGxDeviceOpenGl_Pool_ClearFlag1c();
    piVar1 = (int *)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x14) != 0) {
      if (DAT_00c0f2bc != 0) {
        iVar2 = *(int *)(param_2 + 8);
        iVar3 = iVar2 * 3 + *(int *)(param_2 + 0xc);
        if (*(int *)(param_1 + 0x3a58 + iVar3 * 4) != 0) {
          CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + iVar2 * 4),0,0);
          if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)*piVar1)(1);
          }
          *piVar1 = 0;
          *piVar1 = 0;
          return;
        }
        if (*(int *)(param_1 + 0x3a70 + iVar3 * 4) != 0) {
          CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + iVar2 * 4),0,0);
          (*DAT_00c0f358)(1,piVar1);
          *piVar1 = 0;
          return;
        }
      }
      SMem3_FreeLockedAlways1(*(int *)(param_2 + 0x14),s_E__build_buildWoW_ENGINE_Source__0085aaf8,0x7ac,0);
      *piVar1 = 0;
    }
  }
  return;
}

