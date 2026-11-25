
void __fastcall LimbVec_ExpBySquaring(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  uVar2 = param_3 - 1 & param_3;
  uVar6 = param_3;
  while (uVar5 = uVar2, uVar5 != 0) {
    uVar6 = uVar5;
    uVar2 = uVar5 - 1 & uVar5;
  }
  puVar7 = param_1;
  if (param_1 == param_2) {
    iVar1 = *(int *)(param_4 + 0x140);
    *(int *)(param_4 + 0x140) = iVar1 + 1;
    puVar7 = (uint *)(param_4 + iVar1 * 0x14);
  }
  if (puVar7 != param_2) {
    uVar2 = param_2[2];
    uVar5 = param_2[1];
    *puVar7 = uVar5;
    if ((puVar7[2] != 0) || (uVar5 != 0)) {
      uVar3 = SMem3_ReallocCopyZeroTail(puVar7[2],uVar5 * 4,s__I_00832e00,0xfffffffe,0);
      puVar7[2] = uVar3;
    }
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar7[2] + uVar3 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(uVar3 * 4 + uVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
    puVar7[1] = uVar5;
  }
  puVar7[3] = param_2[3];
  puVar7[4] = param_2[4];
  while (1 < uVar6) {
    LimbVec_MulLimbs(puVar7,param_4);
    uVar6 = uVar6 >> 1;
    if ((param_3 & uVar6) != 0) {
      LimbVec_MulLimbs(param_2,param_4);
    }
  }
  if (param_1 != puVar7) {
    uVar6 = puVar7[1];
    uVar2 = puVar7[2];
    LimbVec_SetCapReallocDwords(uVar6);
    uVar5 = 0;
    if (uVar6 != 0) {
      do {
        puVar4 = (undefined4 *)(param_1[2] + uVar5 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(uVar5 * 4 + uVar2);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    param_1[1] = uVar6;
    param_1[3] = puVar7[3];
    param_1[4] = puVar7[4];
    *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -1;
  }
  return;
}

