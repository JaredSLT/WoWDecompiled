
undefined4 __fastcall FT_Mem_AllocZero(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ((int)param_2 < 1) {
    *param_3 = 0;
    return 0;
  }
  puVar1 = (undefined4 *)(**(code **)(param_1 + 4))();
  *param_3 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x40;
  }
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return 0;
}

