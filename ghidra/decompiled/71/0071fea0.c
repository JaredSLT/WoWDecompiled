
undefined4 * __fastcall
pcre_copy_flipped_header(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar2 = pcre_flip_endian();
  if (iVar2 != 0x50435245) {
    return (undefined4 *)0x0;
  }
  puVar4 = param_2;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar3 = pcre_flip_endian();
  param_2[1] = uVar3;
  uVar3 = pcre_flip_endian();
  param_2[2] = uVar3;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)(param_2 + 4) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)((int)param_2 + 0x12) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)(param_2 + 5) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)((int)param_2 + 0x16) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)(param_2 + 6) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)((int)param_2 + 0x1a) = uVar1;
  uVar1 = pcre_flip_endian();
  *(undefined2 *)(param_2 + 7) = uVar1;
  if (param_3 != (undefined4 *)0x0) {
    puVar4 = param_4;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_3;
      param_3 = param_3 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar3 = pcre_flip_endian();
    *param_4 = uVar3;
    uVar3 = pcre_flip_endian();
    param_4[1] = uVar3;
  }
  return param_2;
}

