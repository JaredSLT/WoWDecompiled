
void __fastcall CSimpleMessageScrollFrame_FreeLineArray(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar3);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_Source__0087a758,0x1a,0);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,0);
  }
  return;
}

