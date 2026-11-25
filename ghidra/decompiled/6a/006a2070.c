
void __thiscall MapObj_OrFlag1WalkB0AndBc(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  uVar2 = *(uint *)(param_1 + 0xb0);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar2 + 4)
      ) {
    CMapObj_UpdateXformAabbListener(param_2);
  }
  uVar2 = *(uint *)(param_1 + 0xbc);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*(int *)(param_1 + 0xb4) + uVar2 + 4)
      ) {
    puVar1 = (ushort *)(*(int *)(uVar2 + 4) + 0xc);
    *puVar1 = *puVar1 | 1;
  }
  return;
}

