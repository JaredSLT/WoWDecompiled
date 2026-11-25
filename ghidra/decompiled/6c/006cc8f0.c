
void __fastcall FFX_PassChain_DestroyPasses(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_008114fc;
  if (param_1[3] != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[4] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[3]);
  }
  *param_1 = &PTR_FUN_008114f0;
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s__PAVPass_FFX___0086f228,0xfffffffe,0);
  }
  return;
}

