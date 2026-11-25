
void __fastcall BlendBoneWeights_Aligned8Floats_ElseStopAt7(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  short sVar15;
  ulonglong uVar14;
  float in_XMM0_Da;
  float in_XMM0_Db;
  float in_XMM0_Dc;
  float in_XMM1_Da;
  float in_XMM1_Db;
  float in_XMM1_Dc;
  float in_XMM2_Da;
  float in_XMM2_Db;
  float in_XMM2_Dc;
  float in_XMM3_Da;
  float in_XMM3_Db;
  float in_XMM3_Dc;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_28;
  int iStack_24;
  uint uStack_1c;
  float local_8;
  
  if (((uint)param_3 & 0xf) == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    iVar5 = *(int *)(param_1 + 0x94);
    fVar9 = 0.0;
    uVar10 = 0;
    local_8 = 0.0;
    if (*(short *)(param_2 + 6) != 0) {
      do {
        pfVar7 = (float *)((*(ushort *)(param_2 + 4) + uVar10) * 0x30 + *(int *)(iVar4 + 0x48));
        fVar6 = pfVar7[3];
        if ((fVar6 != fVar9) || (pfVar7[4] != local_8)) {
          local_8 = pfVar7[4];
          uVar3 = *(undefined8 *)(pfVar7 + 3);
          bVar13 = (byte)((ulonglong)uVar3 >> 0x18);
          bVar12 = (byte)((ulonglong)uVar3 >> 0x10);
          bVar11 = (byte)((ulonglong)uVar3 >> 8);
          sVar15 = (ushort)(byte)((ulonglong)uVar3 >> 0x28) * SUB82(u______00812068._0_8_,2);
          uVar14 = (ulonglong)
                   CONCAT24(sVar15,CONCAT22(sVar15,(ushort)(byte)((ulonglong)uVar3 >> 0x20) *
                                                   (wchar_t)u______00812068._0_8_)) &
                   0xffffffff0000ffff;
          fVar9 = (float)(byte)uVar3 * DAT_00812064;
          fVar16 = (float)bVar11 * DAT_00812064;
          fVar17 = (float)bVar12 * DAT_00812064;
          fVar18 = (float)bVar13 * DAT_00812064;
          local_28 = (int)uVar14;
          pfVar8 = (float *)(local_28 + iVar5);
          in_XMM0_Da = *pfVar8 * fVar9;
          in_XMM0_Db = pfVar8[1] * fVar9;
          in_XMM0_Dc = pfVar8[2] * fVar9;
          in_XMM1_Da = pfVar8[4] * fVar9;
          in_XMM1_Db = pfVar8[5] * fVar9;
          in_XMM1_Dc = pfVar8[6] * fVar9;
          in_XMM2_Da = pfVar8[8] * fVar9;
          in_XMM2_Db = pfVar8[9] * fVar9;
          in_XMM2_Dc = pfVar8[10] * fVar9;
          in_XMM3_Da = pfVar8[0xc] * fVar9;
          in_XMM3_Db = pfVar8[0xd] * fVar9;
          in_XMM3_Dc = pfVar8[0xe] * fVar9;
          fVar9 = fVar6;
          if (bVar11 != 0) {
            iStack_24 = (int)(uVar14 >> 0x20);
            pfVar8 = (float *)(iStack_24 + iVar5);
            in_XMM0_Da = in_XMM0_Da + *pfVar8 * fVar16;
            in_XMM0_Db = in_XMM0_Db + pfVar8[1] * fVar16;
            in_XMM0_Dc = in_XMM0_Dc + pfVar8[2] * fVar16;
            in_XMM1_Da = in_XMM1_Da + pfVar8[4] * fVar16;
            in_XMM1_Db = in_XMM1_Db + pfVar8[5] * fVar16;
            in_XMM1_Dc = in_XMM1_Dc + pfVar8[6] * fVar16;
            in_XMM2_Da = in_XMM2_Da + pfVar8[8] * fVar16;
            in_XMM2_Db = in_XMM2_Db + pfVar8[9] * fVar16;
            in_XMM2_Dc = in_XMM2_Dc + pfVar8[10] * fVar16;
            in_XMM3_Da = in_XMM3_Da + pfVar8[0xc] * fVar16;
            in_XMM3_Db = in_XMM3_Db + pfVar8[0xd] * fVar16;
            in_XMM3_Dc = in_XMM3_Dc + pfVar8[0xe] * fVar16;
            if (bVar12 != 0) {
              pfVar8 = (float *)((uint)(ushort)((ushort)(byte)((ulonglong)uVar3 >> 0x30) *
                                               SUB82(u______00812068._0_8_,4)) + iVar5);
              in_XMM0_Da = in_XMM0_Da + *pfVar8 * fVar17;
              in_XMM0_Db = in_XMM0_Db + pfVar8[1] * fVar17;
              in_XMM0_Dc = in_XMM0_Dc + pfVar8[2] * fVar17;
              in_XMM1_Da = in_XMM1_Da + pfVar8[4] * fVar17;
              in_XMM1_Db = in_XMM1_Db + pfVar8[5] * fVar17;
              in_XMM1_Dc = in_XMM1_Dc + pfVar8[6] * fVar17;
              in_XMM2_Da = in_XMM2_Da + pfVar8[8] * fVar17;
              in_XMM2_Db = in_XMM2_Db + pfVar8[9] * fVar17;
              in_XMM2_Dc = in_XMM2_Dc + pfVar8[10] * fVar17;
              in_XMM3_Da = in_XMM3_Da + pfVar8[0xc] * fVar17;
              in_XMM3_Db = in_XMM3_Db + pfVar8[0xd] * fVar17;
              in_XMM3_Dc = in_XMM3_Dc + pfVar8[0xe] * fVar17;
              if (bVar13 != 0) {
                uStack_1c = (uint)(ushort)((ushort)(byte)((ulonglong)uVar3 >> 0x38) *
                                          SUB82(u______00812068._0_8_,6));
                pfVar8 = (float *)(uStack_1c + iVar5);
                in_XMM0_Da = in_XMM0_Da + *pfVar8 * fVar18;
                in_XMM0_Db = in_XMM0_Db + pfVar8[1] * fVar18;
                in_XMM0_Dc = in_XMM0_Dc + pfVar8[2] * fVar18;
                in_XMM1_Da = in_XMM1_Da + pfVar8[4] * fVar18;
                in_XMM1_Db = in_XMM1_Db + pfVar8[5] * fVar18;
                in_XMM1_Dc = in_XMM1_Dc + pfVar8[6] * fVar18;
                in_XMM2_Da = in_XMM2_Da + pfVar8[8] * fVar18;
                in_XMM2_Db = in_XMM2_Db + pfVar8[9] * fVar18;
                in_XMM2_Dc = in_XMM2_Dc + pfVar8[10] * fVar18;
                in_XMM3_Da = in_XMM3_Da + pfVar8[0xc] * fVar18;
                in_XMM3_Db = in_XMM3_Db + pfVar8[0xd] * fVar18;
                in_XMM3_Dc = in_XMM3_Dc + pfVar8[0xe] * fVar18;
              }
            }
          }
        }
        fVar6 = *pfVar7;
        fVar16 = pfVar7[1];
        fVar17 = pfVar7[2];
        fVar18 = pfVar7[5];
        fVar1 = pfVar7[6];
        fVar2 = pfVar7[7];
        *param_3 = fVar6 * in_XMM0_Da + in_XMM3_Da + fVar16 * in_XMM1_Da + fVar17 * in_XMM2_Da;
        param_3[1] = fVar6 * in_XMM0_Db + in_XMM3_Db + fVar16 * in_XMM1_Db + fVar17 * in_XMM2_Db;
        param_3[2] = fVar6 * in_XMM0_Dc + in_XMM3_Dc + fVar16 * in_XMM1_Dc + fVar17 * in_XMM2_Dc;
        param_3[3] = fVar18 * in_XMM0_Da + fVar1 * in_XMM1_Da + fVar2 * in_XMM2_Da;
        uVar3 = *(undefined8 *)(pfVar7 + 8);
        param_3[4] = fVar18 * in_XMM0_Db + fVar1 * in_XMM1_Db + fVar2 * in_XMM2_Db;
        param_3[5] = fVar18 * in_XMM0_Dc + fVar1 * in_XMM1_Dc + fVar2 * in_XMM2_Dc;
        param_3[6] = (float)uVar3;
        param_3[7] = (float)((ulonglong)uVar3 >> 0x20);
        param_3 = param_3 + 8;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(param_2 + 6));
    }
    return;
  }
  BlendBoneWeights_StopAtParam3_7(param_3);
  return;
}

