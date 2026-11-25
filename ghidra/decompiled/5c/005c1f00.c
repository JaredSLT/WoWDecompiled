
undefined4 __fastcall BATCHEDRENDERFONTDESC_UnlinkThenFreeBuckets(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    while (((*(uint *)(param_1 + 0x18) & 1) == 0 && (*(uint *)(param_1 + 0x18) != 0))) {
      BATCHEDRENDERFONTDESC_UnlinkNode();
    }
    uVar2 = 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = 0;
      do {
        while ((uVar1 = *(uint *)(*(int *)(param_1 + 0x28) + iVar3 + 8), (uVar1 & 1) == 0 &&
               (uVar1 != 0))) {
          (*(code *)**(undefined4 **)(param_1 + 0xc))(uVar1);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar2 < *(uint *)(param_1 + 0x24));
    }
    return 1;
  }
  return 0;
}

