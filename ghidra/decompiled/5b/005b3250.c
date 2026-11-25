
void __fastcall Login_Destroy(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0080a5d4;
  if (param_1[0x14] != 0) {
    uVar1 = SStr_Len(param_1[0x14]);
    puVar3 = (undefined4 *)param_1[0x14];
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    SMem3_FreeLockedAlways1(param_1[0x14],s_E__build_buildWoW_WoW_Source_Wow_0085e004,0x1fb,0);
  }
  param_1[0x7c] = 0;
  if ((undefined4 *)param_1[0x7b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7b])(1);
  }
  return;
}

