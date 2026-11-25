
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

/* WDL heights: 17x17 from this+0x3c, then 16x16 from this+0x4c0.
   Step is the dword at 0x0080fee4. The inner origin subtracts 0x00810e20. */

void __fastcall TerrainGrid_Upload17Then16Float4(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int local_8;
  
  pfVar3 = (float *)CGxDevice_CallVfuncA8();
  fVar1 = *(float *)(param_1 + 0x28);
  local_8 = 0x11;
  pfVar7 = (float *)(param_1 + 0x3c);
  do {
    fVar2 = *(float *)(param_1 + 0x2c);
    iVar6 = 0x11;
    pfVar4 = pfVar3;
    pfVar5 = pfVar7;
    do {
      pfVar3 = pfVar4 + 4;
      *pfVar4 = fVar1;
      pfVar4[1] = fVar2;
      fVar2 = fVar2 - _DAT_0080fee4;
      pfVar4[2] = *pfVar5;
      iVar6 = iVar6 + -1;
      pfVar4[3] = -NAN;
      pfVar4 = pfVar3;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 != 0);
    fVar1 = fVar1 - _DAT_0080fee4;
    local_8 = local_8 + -1;
    pfVar7 = pfVar7 + 0x11;
  } while (local_8 != 0);
  local_8 = 0x10;
  fVar1 = *(float *)(param_1 + 0x28) - _DAT_00810e20;
  pfVar7 = (float *)(param_1 + 0x4c0);
  do {
    fVar2 = *(float *)(param_1 + 0x2c) - _DAT_00810e20;
    iVar6 = 0x10;
    pfVar4 = pfVar3;
    pfVar5 = pfVar7;
    do {
      pfVar3 = pfVar4 + 4;
      *pfVar4 = fVar1;
      iVar6 = iVar6 + -1;
      pfVar4[1] = fVar2;
      fVar2 = fVar2 - _DAT_0080fee4;
      pfVar4[2] = *pfVar5;
      pfVar4[3] = -NAN;
      pfVar4 = pfVar3;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 != 0);
    fVar1 = fVar1 - _DAT_0080fee4;
    local_8 = local_8 + -1;
    pfVar7 = pfVar7 + 0x10;
  } while (local_8 != 0);
  CGxDevice_VtableAcThenSetByte1c();
  SetByte1AtField1C();
  return;
}

