
void __thiscall M2Model_FillSequenceInfo(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 local_2c [7];
  undefined4 local_10;
  undefined4 local_c;
  ushort local_8;
  ushort local_6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  M2Model_ResolveSeqIndex(&local_8,param_2);
  param_4[0xd] = (uint)local_8;
  param_4[0xe] = (uint)local_6;
  uVar2 = M2Model_LookupU16OrFFFF();
  if (param_3 != 0) {
    do {
      if (*(uint *)(iVar3 + 0x1c) <= (uVar2 & 0xffff)) break;
      uVar2 = (uint)*(ushort *)((uVar2 & 0xffff) * 0x44 + 0x40 + *(int *)(iVar3 + 0x20));
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if ((uVar2 & 0xffff) < *(uint *)(iVar3 + 0x1c)) {
    iVar3 = (uVar2 & 0xffff) * 0x44 + *(int *)(iVar3 + 0x20);
    *param_4 = *(undefined4 *)(iVar3 + 0x10);
    param_4[1] = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
    param_4[2] = SQRT(*(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc) +
                      *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0xc4) +
                      *(float *)(param_1 + 0xc0) * *(float *)(param_1 + 0xc0)) *
                 *(float *)(iVar3 + 0xc);
    pfVar5 = (float *)(iVar3 + 0x24);
    pfVar7 = (float *)(param_4 + 3);
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    C3Vector_StoreXYZ(*(float *)(iVar3 + 0x30) + *(float *)(iVar3 + 0x24),
                 *(float *)(iVar3 + 0x34) + *(float *)(iVar3 + 0x28),
                 *(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0x2c));
    C3Vector_ScaleByFloat(0x3f000000);
    uVar1 = *(undefined4 *)(iVar3 + 0x3c);
    param_4[9] = local_2c[6];
    param_4[10] = local_10;
    param_4[0xb] = local_c;
    param_4[0xc] = uVar1;
    return;
  }
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  local_2c[5] = 0;
  param_4[9] = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  puVar6 = local_2c;
  puVar8 = param_4 + 3;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  return;
}

