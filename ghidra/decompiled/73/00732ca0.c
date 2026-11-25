
undefined4 __fastcall zlib_deflateSetDictionary(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (param_2 == (undefined4 *)0x0)) ||
     ((*(int *)(iVar1 + 0x18) == 2 ||
      ((*(int *)(iVar1 + 0x18) == 1 && (*(int *)(iVar1 + 4) != 0x2a)))))) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 0x18) != 0) {
    uVar2 = zlib_adler32(param_3);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  if (param_3 < 3) {
    return 0;
  }
  uVar3 = *(int *)(iVar1 + 0x24) - 0x106;
  if (uVar3 < param_3) {
    param_2 = (undefined4 *)((int)param_2 + (param_3 - uVar3));
    param_3 = uVar3;
  }
  puVar5 = *(undefined4 **)(iVar1 + 0x30);
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(uint *)(iVar1 + 100) = param_3;
  *(uint *)(iVar1 + 0x54) = param_3;
  uVar3 = (uint)**(byte **)(iVar1 + 0x30);
  *(uint *)(iVar1 + 0x40) = uVar3;
  uVar4 = 0;
  *(uint *)(iVar1 + 0x40) =
       (uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f) ^ (uint)(*(byte **)(iVar1 + 0x30))[1])
       & *(uint *)(iVar1 + 0x4c);
  do {
    uVar3 = ((uint)*(byte *)(*(int *)(iVar1 + 0x30) + 2 + uVar4) ^
            *(int *)(iVar1 + 0x40) << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f)) &
            *(uint *)(iVar1 + 0x4c);
    *(uint *)(iVar1 + 0x40) = uVar3;
    *(undefined2 *)(*(int *)(iVar1 + 0x38) + (*(uint *)(iVar1 + 0x2c) & uVar4) * 2) =
         *(undefined2 *)(*(int *)(iVar1 + 0x3c) + uVar3 * 2);
    *(short *)(*(int *)(iVar1 + 0x3c) + *(int *)(iVar1 + 0x40) * 2) = (short)uVar4;
    uVar4 = uVar4 + 1;
  } while (uVar4 <= param_3 - 3);
  return 0;
}

