
undefined4 * __fastcall FillB05d14ChainWithNeg1(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  
  puVar1 = DAT_00b05d14;
  local_8 = DAT_00b05d14;
  while ((1 < param_2 || (1 < param_1))) {
    puVar4 = (undefined4 *)*local_8;
    for (uVar2 = param_1 * param_2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar4 = 0xff;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    local_8 = local_8 + 1;
    uVar2 = param_2 >> 1;
    param_2 = 1;
    if (uVar2 != 0) {
      param_2 = uVar2;
    }
    param_1 = param_1 >> 1;
    if (param_1 == 0) {
      param_1 = 1;
    }
  }
  return puVar1;
}

