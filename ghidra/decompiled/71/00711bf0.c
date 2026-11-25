
/* re-sim.md: introduced as the function */

void __thiscall M2Model_ResolveSeqIndex(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_34c [208];
  uint local_c;
  short *local_8;
  
  uVar3 = param_3;
  iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  if (param_3 < *(uint *)(iVar5 + 0x2c)) {
    *param_2 = *(undefined4 *)(*(int *)(iVar5 + 0x30) + param_3 * 4);
    return;
  }
  local_8 = *(short **)(iVar5 + 0x28);
  if (*local_8 == -1) {
    if (local_8[0x93] == -1) {
      param_3 = **(uint **)(iVar5 + 0x20);
    }
    else {
      param_3 = 0x93;
    }
  }
  else {
    param_3 = 0;
  }
  uVar1 = *(uint *)(iVar5 + 0x24);
  piVar7 = local_34c;
  for (iVar5 = 0xd0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  iVar8 = 1;
  iVar5 = 0;
  local_c = uVar1;
  while( true ) {
    if ((uVar3 < local_c) && (local_8[uVar3] != -1)) {
      if (iVar8 < 1) {
        if (iVar8 < 0) {
          sVar4 = 1;
        }
        else {
          sVar4 = (0 < iVar5) + 2;
        }
      }
      else {
        sVar4 = 0;
      }
      goto LAB_00711cf8;
    }
    if (((int)uVar3 < 0) || (DAT_00c0e074 < (int)uVar3)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(DAT_00c0e070 + uVar3 * 4);
    }
    if (((local_34c[uVar3] != 0) || (iVar6 == 0)) ||
       (uVar1 = *(uint *)(iVar6 + 0x18), uVar3 == uVar1)) break;
    uVar2 = *(uint *)(iVar6 + 0x14);
    local_34c[uVar3] = 1;
    if ((uVar2 & 0x10) != 0) {
      iVar5 = iVar5 + iVar8;
      iVar8 = -iVar8;
    }
    uVar3 = uVar1;
    if ((uVar2 & 0x20) != 0) {
      iVar5 = iVar5 + iVar8;
      iVar8 = 0;
    }
  }
  sVar4 = 0;
  uVar3 = param_3;
LAB_00711cf8:
  *param_2 = CONCAT22(sVar4,(short)uVar3);
  return;
}

