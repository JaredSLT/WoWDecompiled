
/* re-world.md: The 4×4 inverse */

void __thiscall TheInverse(undefined4 *param_1,float *param_2)

{
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  int extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  undefined4 *extraout_ECX_07;
  undefined4 *extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  
  fVar1 = (float10)TheScalarTripleDeterminant
                             (*param_1,param_1[1],param_1[2],param_1[4],param_1[5],param_1[6],
                              param_1[8],param_1[9],param_1[10]);
  fVar2 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX,extraout_ECX[1],extraout_ECX[2],extraout_ECX[4],
                              extraout_ECX[5],extraout_ECX[6],extraout_ECX[0xc],extraout_ECX[0xd],
                              extraout_ECX[0xe]);
  fVar3 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX_00,extraout_ECX_00[1],extraout_ECX_00[2],
                              extraout_ECX_00[8],extraout_ECX_00[9],extraout_ECX_00[10],
                              extraout_ECX_00[0xc],extraout_ECX_00[0xd],extraout_ECX_00[0xe]);
  fVar4 = (float10)TheScalarTripleDeterminant
                             (*(undefined4 *)(extraout_ECX_01 + 0x10),
                              *(undefined4 *)(extraout_ECX_01 + 0x14),
                              *(undefined4 *)(extraout_ECX_01 + 0x18),
                              *(undefined4 *)(extraout_ECX_01 + 0x20),
                              *(undefined4 *)(extraout_ECX_01 + 0x24),
                              *(undefined4 *)(extraout_ECX_01 + 0x28),
                              *(undefined4 *)(extraout_ECX_01 + 0x30),
                              *(undefined4 *)(extraout_ECX_01 + 0x34),
                              *(undefined4 *)(extraout_ECX_01 + 0x38));
  fVar5 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX_02,extraout_ECX_02[1],extraout_ECX_02[3],
                              extraout_ECX_02[4],extraout_ECX_02[5],extraout_ECX_02[7],
                              extraout_ECX_02[8],extraout_ECX_02[9],extraout_ECX_02[0xb]);
  fVar6 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX_03,extraout_ECX_03[1],extraout_ECX_03[3],
                              extraout_ECX_03[4],extraout_ECX_03[5],extraout_ECX_03[7],
                              extraout_ECX_03[0xc],extraout_ECX_03[0xd],extraout_ECX_03[0xf]);
  fVar7 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX_04,extraout_ECX_04[1],extraout_ECX_04[3],
                              extraout_ECX_04[8],extraout_ECX_04[9],extraout_ECX_04[0xb],
                              extraout_ECX_04[0xc],extraout_ECX_04[0xd],extraout_ECX_04[0xf]);
  fVar8 = (float10)TheScalarTripleDeterminant
                             (*(undefined4 *)(extraout_ECX_05 + 0x10),
                              *(undefined4 *)(extraout_ECX_05 + 0x14),
                              *(undefined4 *)(extraout_ECX_05 + 0x1c),
                              *(undefined4 *)(extraout_ECX_05 + 0x20),
                              *(undefined4 *)(extraout_ECX_05 + 0x24),
                              *(undefined4 *)(extraout_ECX_05 + 0x2c),
                              *(undefined4 *)(extraout_ECX_05 + 0x30),
                              *(undefined4 *)(extraout_ECX_05 + 0x34),
                              *(undefined4 *)(extraout_ECX_05 + 0x3c));
  fVar9 = (float10)TheScalarTripleDeterminant
                             (*extraout_ECX_06,extraout_ECX_06[2],extraout_ECX_06[3],
                              extraout_ECX_06[4],extraout_ECX_06[6],extraout_ECX_06[7],
                              extraout_ECX_06[8],extraout_ECX_06[10],extraout_ECX_06[0xb]);
  fVar10 = (float10)TheScalarTripleDeterminant
                              (*extraout_ECX_07,extraout_ECX_07[2],extraout_ECX_07[3],
                               extraout_ECX_07[4],extraout_ECX_07[6],extraout_ECX_07[7],
                               extraout_ECX_07[0xc],extraout_ECX_07[0xe],extraout_ECX_07[0xf]);
  fVar11 = (float10)TheScalarTripleDeterminant
                              (*extraout_ECX_08,extraout_ECX_08[2],extraout_ECX_08[3],
                               extraout_ECX_08[8],extraout_ECX_08[10],extraout_ECX_08[0xb],
                               extraout_ECX_08[0xc],extraout_ECX_08[0xe],extraout_ECX_08[0xf]);
  fVar12 = (float10)TheScalarTripleDeterminant
                              (*(undefined4 *)(extraout_ECX_09 + 0x10),
                               *(undefined4 *)(extraout_ECX_09 + 0x18),
                               *(undefined4 *)(extraout_ECX_09 + 0x1c),
                               *(undefined4 *)(extraout_ECX_09 + 0x20),
                               *(undefined4 *)(extraout_ECX_09 + 0x28),
                               *(undefined4 *)(extraout_ECX_09 + 0x2c),
                               *(undefined4 *)(extraout_ECX_09 + 0x30),
                               *(undefined4 *)(extraout_ECX_09 + 0x38),
                               *(undefined4 *)(extraout_ECX_09 + 0x3c));
  fVar13 = (float10)TheScalarTripleDeterminant
                              (*(undefined4 *)(extraout_ECX_10 + 4),
                               *(undefined4 *)(extraout_ECX_10 + 8),
                               *(undefined4 *)(extraout_ECX_10 + 0xc),
                               *(undefined4 *)(extraout_ECX_10 + 0x14),
                               *(undefined4 *)(extraout_ECX_10 + 0x18),
                               *(undefined4 *)(extraout_ECX_10 + 0x1c),
                               *(undefined4 *)(extraout_ECX_10 + 0x24),
                               *(undefined4 *)(extraout_ECX_10 + 0x28),
                               *(undefined4 *)(extraout_ECX_10 + 0x2c));
  fVar14 = (float10)TheScalarTripleDeterminant
                              (*(undefined4 *)(extraout_ECX_11 + 4),
                               *(undefined4 *)(extraout_ECX_11 + 8),
                               *(undefined4 *)(extraout_ECX_11 + 0xc),
                               *(undefined4 *)(extraout_ECX_11 + 0x14),
                               *(undefined4 *)(extraout_ECX_11 + 0x18),
                               *(undefined4 *)(extraout_ECX_11 + 0x1c),
                               *(undefined4 *)(extraout_ECX_11 + 0x34),
                               *(undefined4 *)(extraout_ECX_11 + 0x38),
                               *(undefined4 *)(extraout_ECX_11 + 0x3c));
  fVar15 = (float10)TheScalarTripleDeterminant
                              (*(undefined4 *)(extraout_ECX_12 + 4),
                               *(undefined4 *)(extraout_ECX_12 + 8),
                               *(undefined4 *)(extraout_ECX_12 + 0xc),
                               *(undefined4 *)(extraout_ECX_12 + 0x24),
                               *(undefined4 *)(extraout_ECX_12 + 0x28),
                               *(undefined4 *)(extraout_ECX_12 + 0x2c),
                               *(undefined4 *)(extraout_ECX_12 + 0x34),
                               *(undefined4 *)(extraout_ECX_12 + 0x38),
                               *(undefined4 *)(extraout_ECX_12 + 0x3c));
  fVar16 = (float10)TheScalarTripleDeterminant
                              (*(undefined4 *)(extraout_ECX_13 + 0x14),
                               *(undefined4 *)(extraout_ECX_13 + 0x18),
                               *(undefined4 *)(extraout_ECX_13 + 0x1c),
                               *(undefined4 *)(extraout_ECX_13 + 0x24),
                               *(undefined4 *)(extraout_ECX_13 + 0x28),
                               *(undefined4 *)(extraout_ECX_13 + 0x2c),
                               *(undefined4 *)(extraout_ECX_13 + 0x34),
                               *(undefined4 *)(extraout_ECX_13 + 0x38),
                               *(undefined4 *)(extraout_ECX_13 + 0x3c));
  param_2[1] = (float)-fVar15;
  param_2[2] = (float)fVar14;
  param_2[3] = (float)-fVar13;
  param_2[4] = (float)-fVar12;
  param_2[5] = (float)fVar11;
  param_2[6] = (float)-fVar10;
  param_2[7] = (float)fVar9;
  param_2[8] = (float)fVar8;
  param_2[9] = (float)-fVar7;
  param_2[10] = (float)fVar6;
  param_2[0xb] = (float)-fVar5;
  param_2[0xc] = (float)-fVar4;
  param_2[0xd] = (float)fVar3;
  *param_2 = (float)fVar16;
  param_2[0xe] = (float)-fVar2;
  param_2[0xf] = (float)fVar1;
  return;
}

