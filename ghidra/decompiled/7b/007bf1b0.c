
void __thiscall C33_StoreEulerYzx(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_a4 [9];
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  local_14 = local_c;
  fVar1 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  local_80 = (float)fVar1;
  local_78 = (float)fVar5;
  local_10 = local_8;
  local_68 = -local_78;
  local_7c = 0;
  local_74 = 0;
  local_70 = 0x3f800000;
  local_6c = 0;
  local_64 = 0;
  fVar1 = (float10)fcos((float10)param_3);
  fVar5 = (float10)fsin((float10)param_3);
  local_38 = (float)fVar1;
  local_2c = (float)fVar5;
  local_34 = -local_2c;
  local_30 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  fVar1 = (float10)fcos((float10)param_4);
  fVar5 = (float10)fsin((float10)param_4);
  local_4c = (float)fVar1;
  local_40 = (float)fVar5;
  local_48 = -local_40;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_44 = 0;
  local_60 = local_80;
  local_3c = local_4c;
  local_28 = local_38;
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

