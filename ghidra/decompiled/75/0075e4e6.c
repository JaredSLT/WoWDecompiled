
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Vec4RangeReduce_DAT_00877cb0(undefined4 param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  float in_XMM1_Da;
  float in_XMM1_Db;
  undefined8 in_XMM1_Qb;
  
  fVar3 = ROUND(_DAT_00877d00 * in_XMM0_Da);
  fVar4 = ROUND(fRam00877d04 * in_XMM0_Db);
  fVar5 = ROUND(fRam00877d08 * in_XMM0_Dc);
  fVar6 = ROUND(fRam00877d0c * in_XMM0_Dd);
  auVar1._4_4_ = -(uint)(in_XMM1_Db <= fRam00877cf4);
  auVar1._0_4_ = -(uint)(in_XMM1_Da <= _DAT_00877cf0);
  auVar1._8_4_ = -(uint)((float)in_XMM1_Qb <= fRam00877cf8);
  auVar1._12_4_ = -(uint)((float)((ulonglong)in_XMM1_Qb >> 0x20) <= fRam00877cfc);
  iVar2 = movmskps(in_EAX,auVar1);
  if (iVar2 == 0xf) {
    *(ulonglong *)(param_2 + 4) = CONCAT44((int)fVar4 << 0x1f,(int)fVar3 << 0x1f);
    *(ulonglong *)(param_2 + 6) = CONCAT44((int)fVar6 << 0x1f,(int)fVar5 << 0x1f);
  }
  else {
    *(ulonglong *)(param_2 + 8) = CONCAT44(fVar4,fVar3);
    *(ulonglong *)(param_2 + 10) = CONCAT44(fVar6,fVar5);
    *(ulonglong *)(param_2 + 4) = CONCAT44((int)fVar4 << 0x1f,(int)fVar3 << 0x1f);
    *(ulonglong *)(param_2 + 6) = CONCAT44((int)fVar6 << 0x1f,(int)fVar5 << 0x1f);
    fVar3 = (float)_DAT_00877cb0;
    param_2[0xc] = *param_2 - (float)(int)param_2[8] * fVar3;
    param_2[0xd] = param_2[1] - (float)(int)param_2[9] * fVar3;
    param_2[0xe] = param_2[2] - (float)(int)param_2[10] * fVar3;
    param_2[0xf] = param_2[3] - (float)(int)param_2[0xb] * fVar3;
  }
  return;
}

