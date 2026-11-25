
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat44_AnglesScaleAndTranslation(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 local_74 [5];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  fVar5 = _DAT_0080295c - (float)param_1[0x272];
  uVar6 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  fVar4 = (float10)(**(code **)(*param_1 + 0x44))(fVar5,0);
  Mat33_StoreThreeAngleProduct((float)-((float10)_DAT_0080295c - fVar4),fVar5,uVar6);
  local_74[2] = local_2c;
  local_74[0] = local_34;
  local_5c = local_20;
  local_74[1] = local_30;
  local_74[4] = local_28;
  local_4c = local_14;
  local_60 = local_24;
  local_54 = local_1c;
  local_74[3] = 0;
  local_58 = 0;
  local_50 = local_18;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  puVar1 = local_74;
  puVar3 = param_2;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_1[0x37] == 0) {
    fVar5 = (float)param_1[0x26];
  }
  else {
    fVar5 = (float)param_1[0x27];
  }
  Mat44_ScaleBasisUniform((float)param_1[0x25] * (float)param_1[0x24] * fVar5);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x14))(local_10);
  param_2[0xc] = *puVar1;
  param_2[0xd] = puVar1[1];
  param_2[0xe] = puVar1[2];
  return;
}

