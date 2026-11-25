
void __thiscall C33_StoreEulerZxy(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_a4 [9];
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c [3];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  local_14 = local_c;
  fVar1 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  local_80 = (float)fVar1;
  local_74 = (float)fVar5;
  local_10 = local_8;
  local_7c = -local_74;
  local_78 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  fVar1 = (float10)fcos((float10)param_3);
  fVar5 = (float10)fsin((float10)param_3);
  local_28 = (float)fVar1;
  local_1c = (float)fVar5;
  local_24 = -local_1c;
  local_38 = 0x3f800000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 0;
  fVar1 = (float10)fcos((float10)param_4);
  fVar5 = (float10)fsin((float10)param_4);
  local_5c[0] = (float)fVar1;
  local_5c[2] = (float)fVar5;
  local_44 = -local_5c[2];
  local_5c[1] = 0.0;
  local_50 = 0;
  local_4c = 0x3f800000;
  local_48 = 0;
  local_40 = 0;
  local_70 = local_80;
  local_3c = local_5c[0];
  local_18 = local_28;
  uVar2 = TheProduct(local_5c);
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

