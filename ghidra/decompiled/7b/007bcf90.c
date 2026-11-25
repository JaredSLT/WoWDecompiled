
/* re-world.md: The 4×4 determinant */

float10 __fastcall TheDeterminant(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = (float10)TheScalarTripleDeterminant
                             (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                              *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),
                              *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                              *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                              *(undefined4 *)(param_1 + 0x3c));
  fVar1 = *extraout_ECX;
  fVar5 = (float10)TheScalarTripleDeterminant
                             (extraout_ECX[4],extraout_ECX[6],extraout_ECX[7],extraout_ECX[8],
                              extraout_ECX[10],extraout_ECX[0xb],extraout_ECX[0xc],extraout_ECX[0xe]
                              ,extraout_ECX[0xf]);
  fVar2 = *(float *)(extraout_ECX_00 + 4);
  fVar6 = (float10)TheScalarTripleDeterminant
                             (*(undefined4 *)(extraout_ECX_00 + 0x10),
                              *(undefined4 *)(extraout_ECX_00 + 0x14),
                              *(undefined4 *)(extraout_ECX_00 + 0x1c),
                              *(undefined4 *)(extraout_ECX_00 + 0x20),
                              *(undefined4 *)(extraout_ECX_00 + 0x24),
                              *(undefined4 *)(extraout_ECX_00 + 0x2c),
                              *(undefined4 *)(extraout_ECX_00 + 0x30),
                              *(undefined4 *)(extraout_ECX_00 + 0x34),
                              *(undefined4 *)(extraout_ECX_00 + 0x3c));
  fVar3 = *(float *)(extraout_ECX_01 + 8);
  fVar7 = (float10)TheScalarTripleDeterminant
                             (*(undefined4 *)(extraout_ECX_01 + 0x10),
                              *(undefined4 *)(extraout_ECX_01 + 0x14),
                              *(undefined4 *)(extraout_ECX_01 + 0x18),
                              *(undefined4 *)(extraout_ECX_01 + 0x20),
                              *(undefined4 *)(extraout_ECX_01 + 0x24),
                              *(undefined4 *)(extraout_ECX_01 + 0x28),
                              *(undefined4 *)(extraout_ECX_01 + 0x30),
                              *(undefined4 *)(extraout_ECX_01 + 0x34),
                              *(undefined4 *)(extraout_ECX_01 + 0x38));
  return (float10)(float)(fVar6 * (float10)fVar3 +
                         (float10)(float)((float10)(float)(fVar4 * (float10)fVar1) -
                                         fVar5 * (float10)fVar2)) -
         fVar7 * (float10)*(float *)(extraout_ECX_02 + 0xc);
}

