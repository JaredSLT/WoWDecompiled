
undefined4 * __thiscall
FFXBox4_CtorCopyDwords(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1 + 1;
  uVar1 = 0;
  *param_1 = &PTR_FUN_0081148c;
  puVar4 = puVar3;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_1[9] = 0;
  if (param_3 != 0) {
    do {
      *puVar3 = *(undefined4 *)(param_2 + uVar1 * 4);
      uVar1 = uVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar1 < param_3);
  }
  param_1[9] = param_4;
  *(undefined1 *)(param_1 + 0xb) = param_6;
  param_1[10] = param_5;
  return param_1;
}

