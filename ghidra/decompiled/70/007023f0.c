
void __fastcall EventListener_Insert_EachCeeef68Slot(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_EAX;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar5;
  int iVar6;
  bool in_CF;
  bool in_ZF;
  
  *(int *)(unaff_EBP + -0xc) = param_1;
  *(undefined4 *)(unaff_EBP + -0x10) = in_EAX;
  *(int *)(unaff_EBP + -4) = unaff_EBX;
  iVar4 = DAT_00ceef68;
  if (!in_CF && !in_ZF) {
    *(int *)(unaff_EBP + -8) = unaff_EBX;
    do {
      uVar3 = *(uint *)(unaff_EBX + 0xc + iVar4);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; (iVar6 = param_1, (uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
        if (*(int *)(uVar3 + 8) == param_1) goto LAB_007024c7;
      }
      iVar4 = EVENTLISTENERNODE_Insert(2,0,0);
      *(int *)(iVar4 + 8) = param_1;
      uVar3 = *(uint *)(param_1 + 0x18) + 1;
      if (*(uint *)(param_1 + 0x14) < uVar3) {
        uVar5 = *(uint *)(param_1 + 0x20);
        if (uVar5 == 0) {
          if (uVar3 < 0x40) {
            uVar5 = uVar3;
            for (uVar2 = *(uint *)(param_1 + 0x18) & uVar3; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
              uVar5 = uVar2;
            }
            if (uVar5 == 0) {
              uVar5 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x40;
            uVar5 = 0x40;
          }
        }
        if (uVar3 % uVar5 != 0) {
          uVar3 = (uVar5 - uVar3 % uVar5) + uVar3;
        }
        PtrVec_I_SetCapExact(uVar3);
        iVar6 = *(int *)(unaff_EBP + -0xc);
        unaff_EBX = *(int *)(unaff_EBP + -8);
      }
      iVar4 = *(int *)(param_1 + 0x18);
      uVar1 = *(undefined4 *)(unaff_EBP + -4);
      *(int *)(param_1 + 0x18) = iVar4 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = uVar1;
      iVar4 = DAT_00ceef68;
LAB_007024c7:
      uVar3 = *(int *)(unaff_EBP + -4) + 1;
      unaff_EBX = unaff_EBX + 0x10;
      *(uint *)(unaff_EBP + -4) = uVar3;
      *(int *)(unaff_EBP + -8) = unaff_EBX;
      param_1 = iVar6;
    } while (uVar3 < *(uint *)(unaff_EBP + -0x10));
  }
  return;
}

