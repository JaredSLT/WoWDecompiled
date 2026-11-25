
undefined4 __fastcall LCDGfx_CopyDibIntoBuffer(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0xc) = 1;
    uVar1 = *(int *)(param_1 + 8) * *(int *)(param_1 + 4);
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    for (uVar2 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return *(undefined4 *)(param_1 + 0xc);
}

