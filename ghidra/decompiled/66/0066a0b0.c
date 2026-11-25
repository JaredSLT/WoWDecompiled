
void __fastcall SEvt_FreeTable(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1[1] != 0) {
    iVar2 = *param_1;
    do {
      iVar1 = *(int *)(iVar2 + uVar3 * 4);
      while (iVar1 != 0) {
        *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar1 + 0xc);
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
        iVar2 = *param_1;
        iVar1 = *(int *)(iVar2 + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_Storm_Source_S_00867128,0x58,0);
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return;
}

