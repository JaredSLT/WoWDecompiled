
void __fastcall EnsureEight_U32Caps_30_7a_bc_502_1a_10_26_StoreTruncTick(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 8) != 8) {
    TSFixedArray_Int_SetCapacity(8);
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 < 8) {
      iVar4 = uVar1 * 0xc;
      iVar5 = 8 - uVar1;
      do {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        iVar4 = iVar4 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *(undefined4 *)(param_1 + 8) = 8;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x10) != 0x30) {
    PtrVec_H_SetCapExact(0x30);
    *(undefined4 *)(iVar4 + 0x10) = 0x30;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x1c) != 0x7a) {
    PtrVec_H_SetCapExact(0x7a);
    *(undefined4 *)(iVar4 + 0x1c) = 0x7a;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x28) != 0xbc) {
    PtrVec_H_SetCapExact(0xbc);
    *(undefined4 *)(iVar4 + 0x28) = 0xbc;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x34) != 0x502) {
    PtrVec_H_SetCapExact(0x502);
    *(undefined4 *)(iVar4 + 0x34) = 0x502;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x40) != 0x1a) {
    PtrVec_H_SetCapExact(0x1a);
    *(undefined4 *)(iVar4 + 0x40) = 0x1a;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x4c) != 0x10) {
    PtrVec_H_SetCapExact(0x10);
    *(undefined4 *)(iVar4 + 0x4c) = 0x10;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x58) != 0x26) {
    PtrVec_H_SetCapExact(0x26);
    *(undefined4 *)(iVar4 + 0x58) = 0x26;
  }
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return;
}

