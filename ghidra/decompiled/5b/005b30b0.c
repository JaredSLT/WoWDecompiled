
void __thiscall Login_SetAccountPassword(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  SStr_CopyCapped(param_1 + 0xd,param_2,0x40);
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar1 = SStr_Len(*(int *)(param_1 + 0x50));
    puVar4 = *(undefined4 **)(param_1 + 0x50);
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x50),s_E__build_buildWoW_WoW_Source_Wow_0085e004,0x1cc,0
                );
  }
  uVar2 = SStr_Dup(param_3,s_E__build_buildWoW_WoW_Source_Wow_0085e004,0x1ce);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  return;
}

