
/* re-world.md: Submit */

void __fastcall
Submit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x10) == *(int *)(*(int *)(DAT_00b4b2bc + 0x65b8) + 0x88)) &&
      (*(int *)(param_1 + 0x14) == *(int *)(*(int *)(DAT_00b4b2bc + 0x65b8) + 0x8c))) &&
     (iVar1 = PlayerName_FloatEcBelowGate(), iVar1 != 0)) {
    return;
  }
  iVar1 = ObjectMgr_GetDwordAtC8();
  if (iVar1 == 0) {
    TheAnchorHelper(param_2,param_3,param_4,param_5);
  }
  return;
}

