
void __fastcall LimbVec_Pow2BitWindow(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  
  iVar1 = param_5;
  iVar4 = *(int *)(param_3 + 4);
  if (iVar4 != *(int *)(param_3 + 0x10)) {
    do {
      if (iVar4 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_3 + 8) + -4 + iVar4 * 4);
      }
      if (*piVar3 != 0) break;
      PtrVec_I_SetCountGrowAlign64(iVar4 + -1);
      iVar4 = *(int *)(param_3 + 4);
    } while (iVar4 != *(int *)(param_3 + 0x10));
  }
  if (*(int *)(param_3 + 4) == *(int *)(param_3 + 0x10)) {
    LimbVec_SetOneAtIndex();
    return;
  }
  iVar4 = *(int *)(param_5 + 0x140);
  iVar2 = iVar4 + 3;
  *(int *)(param_5 + 0x140) = iVar2;
  if (((param_1 == param_2) || (param_1 == param_3)) || (iVar6 = param_1, param_1 == param_4)) {
    iVar6 = param_5 + iVar2 * 0x14;
    *(int *)(param_5 + 0x140) = iVar4 + 4;
  }
  LimbVec_MulUsingScratch(param_2,param_4,param_5);
  LimbVec_MulUsingScratch(param_2,param_4,param_5);
  LimbVec_SetOneAtIndex();
  iVar4 = *(int *)(param_3 + 4) - *(int *)(param_3 + 0x10);
  if (iVar4 != 0) {
    param_5 = iVar4 + 1;
    do {
      iVar4 = iVar4 + -1;
      param_5 = param_5 + -1;
      uVar5 = *(int *)(param_3 + 0x10) + iVar4;
      if (uVar5 < *(uint *)(param_3 + 4)) {
        uVar5 = *(uint *)(*(int *)(param_3 + 8) + uVar5 * 4);
      }
      else {
        uVar5 = 0;
      }
      if ((param_5 == *(uint *)(param_3 + 4) - *(int *)(param_3 + 0x10)) &&
         ((uVar5 & 0xc0000000) == 0)) {
        iVar2 = 0x20;
        do {
          uVar5 = uVar5 << 2;
          iVar2 = iVar2 + -2;
        } while ((uVar5 & 0xc0000000) == 0);
        if (iVar2 != 0) goto LAB_006652b7;
      }
      else {
        iVar2 = 0x20;
LAB_006652b7:
        local_c = (iVar2 - 1U >> 1) + 1;
        do {
          LimbVec_SquareLimbs(iVar1);
          LimbVec_DivideKnuthOrCopy(iVar6,param_4,iVar1);
          LimbVec_SquareLimbs(iVar1);
          LimbVec_DivideKnuthOrCopy(iVar6,param_4,iVar1);
          if (uVar5 >> 0x1e != 0) {
            LimbVec_MulUsingScratch(*(undefined4 *)(&stack0xffffffd8 + (uVar5 >> 0x1e) * 4),param_4,iVar1);
          }
          uVar5 = uVar5 << 2;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    } while (iVar4 != 0);
  }
  if (param_1 != iVar6) {
    LimbVec_ReplaceDwords(*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
    *(int *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + -1;
  }
  *(int *)(iVar1 + 0x140) = *(int *)(iVar1 + 0x140) + -3;
  return;
}

