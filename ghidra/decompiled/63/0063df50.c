
/* boot.md: introduced as the function */

undefined4 __thiscall
ConsoleVar_Set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((char)param_3 != '\0') {
    if (*(int *)(param_1 + 0xbc) != 0) {
      AssertCodePtrInText();
      cVar1 = (**(code **)(param_1 + 0xbc))(param_2,*(undefined4 *)(param_1 + 0xc0));
      if (cVar1 == '\0') {
        return 1;
      }
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    if ((*(byte *)(param_1 + 0x1c) & 2) != 0) {
      if (*(int *)(param_1 + 0x38) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x38),s_E__build_buildWoW_WoW_Source_Con_00865150,0x1be,0);
      }
      uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Con_00865150,0x1bf);
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      DAT_00c4edd8 = 1;
      return 1;
    }
  }
  ConsoleVar_Store(param_2,param_3,param_4,param_5,param_6);
  return 1;
}

