
void __thiscall Mat16_Transpose_Store16(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  uVar8 = param_1[2];
  uVar1 = param_1[0xf];
  uVar9 = param_1[0xd];
  uVar2 = param_1[0xb];
  uVar3 = param_1[7];
  uVar10 = param_1[9];
  uVar4 = param_1[3];
  uVar5 = param_1[0xe];
  uVar11 = param_1[5];
  uVar6 = param_1[10];
  uVar7 = param_1[6];
  uVar12 = param_1[1];
  uVar13 = param_1[0xc];
  uVar14 = param_1[8];
  uVar15 = param_1[4];
  *param_2 = *param_1;
  param_2[9] = uVar7;
  param_2[10] = uVar6;
  param_2[1] = uVar15;
  param_2[0xb] = uVar5;
  param_2[2] = uVar14;
  param_2[0xc] = uVar4;
  param_2[3] = uVar13;
  param_2[0xd] = uVar3;
  param_2[4] = uVar12;
  param_2[0xe] = uVar2;
  param_2[5] = uVar11;
  param_2[6] = uVar10;
  param_2[0xf] = uVar1;
  param_2[7] = uVar9;
  param_2[8] = uVar8;
  return;
}

