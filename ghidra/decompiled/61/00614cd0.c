
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall UnitVis_EaseField104AndPushModel(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined1 *puVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  (**(code **)(*param_1 + 0x20))(&local_10);
  if (_DAT_0080c6a8 <= local_8) {
    local_1c = (float)param_1[0x41] - local_10;
    local_18 = (float)param_1[0x42] - local_c;
    local_14 = (float)param_1[0x43] - local_8;
    fVar4 = (float10)thunk_Crt_pow_Core();
    param_1[0x41] = (int)(float)((float10)local_1c * fVar4 + (float10)local_10);
    param_1[0x42] = (int)((float)(fVar4 * (float10)local_18) + local_c);
    param_1[0x43] = (int)((float)((float10)local_14 * fVar4) + local_8);
  }
  iVar1 = param_1[0x37];
  iVar3 = iVar1;
  if (iVar1 == 0) {
    iVar3 = param_1[0x36];
  }
  if (iVar3 != 0) {
    if (iVar1 == 0) {
      local_28 = (float)param_1[0x26];
    }
    else {
      local_28 = (float)param_1[0x27];
    }
    pfVar8 = &local_28;
    local_28 = (float)param_1[0x25] * (float)param_1[0x24] * local_28;
    pfVar7 = &local_1c;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 1.0;
    local_24 = local_28;
    local_20 = local_28;
    fVar4 = (float10)(**(code **)(*param_1 + 0x44))(pfVar7,pfVar8,param_1 + 0x41);
    puVar5 = local_34;
    fVar6 = (float)fVar4;
    uVar2 = (**(code **)(*param_1 + 0x14))(puVar5,fVar6);
    M2Model_BlendBaseXformAtBc(uVar2,puVar5,fVar6,pfVar7,pfVar8);
  }
  return;
}

