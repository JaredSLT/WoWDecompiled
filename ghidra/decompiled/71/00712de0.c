
void __thiscall M2Model_CopyAttachWorldMatrix(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar1 = M2Model_LookupU16OrFFFF();
  M2Model_PropagateBoneMatrix();
  iVar5 = *(int *)(iVar5 + 0x108);
  iVar2 = (uVar1 & 0xffff) * 0x30;
  iVar3 = iVar2 + iVar5;
  pfVar6 = (float *)((uint)*(ushort *)(iVar2 + 4 + iVar5) * 0x40 + *(int *)(param_1 + 0x94));
  pfVar7 = local_44;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_14 = local_44[0] * *(float *)(iVar3 + 8) +
             local_34 * *(float *)(iVar3 + 0xc) + local_24 * *(float *)(iVar3 + 0x10) + local_14;
  local_10 = local_44[1] * *(float *)(iVar3 + 8) +
             local_30 * *(float *)(iVar3 + 0xc) + local_20 * *(float *)(iVar3 + 0x10) + local_10;
  local_c = local_44[2] * *(float *)(iVar3 + 8) +
            local_2c * *(float *)(iVar3 + 0xc) + local_1c * *(float *)(iVar3 + 0x10) + local_c;
  thunk_D3DXPSGP_TailCallSlot3(local_44,local_44,*(int *)(param_1 + 0x2c) + 0xdc);
  pfVar6 = local_44;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_2 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

