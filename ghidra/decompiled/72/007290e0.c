
void __thiscall LCD_SetStringBuf(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SStr_Len(param_2);
  if (*(uint *)(param_1 + 0x50) < iVar1 + 1U) {
    if (*(int *)(param_1 + 0x54) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x54),s_delete___0082e204,0xffffffff,0);
    }
    iVar1 = SStr_Len(param_2);
    *(int *)(param_1 + 0x50) = iVar1 + 1;
    uVar2 = SMem3_AllocThenZeroIfFlag8(iVar1 + 1,s_E__build_buildWoW_WoW_Source_Ui__00874088,0x48,0);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
  }
  SStr_CopyCapped(*(undefined4 *)(param_1 + 0x54),param_2,0x7fffffff);
  return;
}

