
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Perlin3_SmoothstepGrad(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST0_00;
  float10 fVar17;
  float10 extraout_ST0_01;
  float10 fVar18;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  
  uVar11 = TheTruncateItCalls();
  fVar16 = (float10)_DAT_007ff9d8;
  uVar12 = TheTruncateItCalls();
  fVar17 = extraout_ST0_00 - (float10)(int)uVar12;
  uVar12 = uVar12 & 0xff;
  uVar15 = uVar12 + 1 & 0xff;
  fVar4 = (float)(fVar17 - (float10)_DAT_007ff9d8);
  fVar21 = extraout_ST1;
  uVar13 = TheTruncateItCalls();
  uVar14 = uVar13 & 0xff;
  fVar18 = extraout_ST0_01 - (float10)(int)uVar13;
  uVar13 = uVar14 + 1 & 0xff;
  fVar5 = (float)fVar18;
  fVar6 = (float)(fVar18 - (float10)_DAT_007ff9d8);
  fVar7 = (float)(((float10)_DAT_0080297c - (fVar21 + fVar21)) * fVar21 * fVar21);
  fVar8 = (float)(((float10)_DAT_0080297c - (extraout_ST1_00 + extraout_ST1_00)) * extraout_ST1_00 *
                 extraout_ST1_00);
  iVar1 = (*(int *)(&DAT_00816848 + (*(int *)(&DAT_00816848 + (uVar11 & 0xff) * 4) + uVar12) * 4) +
          uVar14) * 0xc;
  fVar19 = fVar21 * (float10)*(float *)(&DAT_00817050 + iVar1) +
           extraout_ST1_00 * (float10)*(float *)(&DAT_00817054 + iVar1) +
           fVar18 * (float10)*(float *)(&DAT_00817058 + iVar1);
  iVar1 = (*(int *)(&DAT_00816848 +
                   (uVar12 + *(int *)(&DAT_00816848 + ((uVar11 & 0xff) + 1 & 0xff) * 4)) * 4) +
          uVar14) * 0xc;
  iVar2 = (*(int *)(&DAT_00816848 + (*(int *)(&DAT_00816848 + (uVar11 & 0xff) * 4) + uVar15) * 4) +
          uVar14) * 0xc;
  iVar3 = (uVar14 + *(int *)(&DAT_00816848 +
                            (*(int *)(&DAT_00816848 + ((uVar11 & 0xff) + 1 & 0xff) * 4) + uVar15) *
                            4)) * 0xc;
  fVar19 = ((fVar17 * (float10)*(float *)(&DAT_00817050 + iVar1) +
            extraout_ST1_00 * (float10)*(float *)(&DAT_00817054 + iVar1) +
            fVar18 * (float10)*(float *)(&DAT_00817058 + iVar1)) - fVar19) * (float10)fVar7 + fVar19
  ;
  fVar20 = fVar21 * (float10)*(float *)(&DAT_00817050 + iVar2) +
           (float10)fVar4 * (float10)*(float *)(&DAT_00817054 + iVar2) +
           fVar18 * (float10)*(float *)(&DAT_00817058 + iVar2);
  iVar1 = (*(int *)(&DAT_00816848 + (*(int *)(&DAT_00816848 + (uVar11 & 0xff) * 4) + uVar12) * 4) +
          uVar13) * 0xc;
  fVar9 = (float)(((((fVar17 * (float10)*(float *)(&DAT_00817050 + iVar3) +
                     (float10)fVar4 * (float10)*(float *)(&DAT_00817054 + iVar3) +
                     fVar18 * (float10)*(float *)(&DAT_00817058 + iVar3)) - fVar20) * (float10)fVar7
                   + fVar20) - fVar19) * (float10)fVar8 + fVar19);
  fVar18 = fVar21 * (float10)*(float *)(&DAT_00817050 + iVar1) +
           extraout_ST1_00 * (float10)*(float *)(&DAT_00817054 + iVar1) +
           (float10)fVar6 * (float10)*(float *)(&DAT_00817058 + iVar1);
  iVar1 = (*(int *)(&DAT_00816848 +
                   (uVar12 + *(int *)(&DAT_00816848 + ((uVar11 & 0xff) + 1 & 0xff) * 4)) * 4) +
          uVar13) * 0xc;
  iVar2 = (*(int *)(&DAT_00816848 + (*(int *)(&DAT_00816848 + (uVar11 & 0xff) * 4) + uVar15) * 4) +
          uVar13) * 0xc;
  iVar3 = (uVar13 + *(int *)(&DAT_00816848 +
                            (*(int *)(&DAT_00816848 + ((uVar11 & 0xff) + 1 & 0xff) * 4) + uVar15) *
                            4)) * 0xc;
  fVar10 = (float)(((fVar17 * (float10)*(float *)(&DAT_00817050 + iVar1) +
                    extraout_ST1_00 * (float10)*(float *)(&DAT_00817054 + iVar1) +
                    (float10)fVar6 * (float10)*(float *)(&DAT_00817058 + iVar1)) - fVar18) *
                   (float10)fVar7 + fVar18);
  fVar21 = fVar21 * (float10)*(float *)(&DAT_00817050 + iVar2) +
           (float10)fVar4 * (float10)*(float *)(&DAT_00817054 + iVar2) +
           (float10)fVar6 * (float10)*(float *)(&DAT_00817058 + iVar2);
  return (((float10)_DAT_0080297c - ((float10)fVar5 + (float10)fVar5)) * (float10)fVar5 *
          (float10)fVar5 *
          (((((((float10)(float)((extraout_ST0 - (float10)(int)uVar11) - fVar16) *
                (float10)*(float *)(&DAT_00817050 + iVar3) +
               (float10)fVar4 * (float10)*(float *)(&DAT_00817054 + iVar3) +
               (float10)fVar6 * (float10)*(float *)(&DAT_00817058 + iVar3)) - fVar21) *
              (float10)fVar7 + fVar21) - (float10)fVar10) * (float10)fVar8 + (float10)fVar10) -
          (float10)fVar9) + (float10)fVar9) * (float10)_DAT_0080308c;
}

