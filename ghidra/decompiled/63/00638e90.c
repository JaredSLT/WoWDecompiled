
void __fastcall ConsoleClient_GrowLine(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)(param_1 + 0xc) + param_2;
  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 <= uVar1) {
    do {
      uVar2 = uVar2 + 0x10;
    } while (uVar2 <= uVar1);
    *(uint *)(param_1 + 0x10) = uVar2;
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar2,s_E__build_buildWoW_WoW_Source_Con_008648c8,0x270,0);
    SStr_CopyCapped(uVar3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 8),s_E__build_buildWoW_WoW_Source_Con_008648c8,0x272,0);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}

