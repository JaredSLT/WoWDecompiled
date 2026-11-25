
void __thiscall C33_StoreEulerXyz(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_a4 [9];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  local_14 = local_c;
  fVar1 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  local_70 = (float)fVar1;
  local_64 = (float)fVar5;
  local_10 = local_8;
  local_6c = -local_64;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  fVar1 = (float10)fcos((float10)param_3);
  fVar5 = (float10)fsin((float10)param_3);
  local_38 = (float)fVar1;
  local_30 = (float)fVar5;
  local_20 = -local_30;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_1c = 0;
  fVar1 = (float10)fcos((float10)param_4);
  fVar5 = (float10)fsin((float10)param_4);
  local_5c = (float)fVar1;
  local_50 = (float)fVar5;
  local_58 = -local_50;
  local_54 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  local_60 = local_70;
  local_4c = local_5c;
  local_18 = local_38;
  uVar2 = TheProduct(&local_5c);
  puVar3 = (undefined4 *)TheProduct(uVar2);
  C33Matrix_StoreNine(*puVar3,puVar3[3],puVar3[6],puVar3[1],puVar3[4],puVar3[7],puVar3[2],puVar3[5],
               puVar3[8]);
  puVar3 = local_a4;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

