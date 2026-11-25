
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillGxPoolVerts_ColorTableThenIndexRuns(undefined4 param_1,char *param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined4 in_EAX;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar14;
  ushort *unaff_EBX;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar18;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  byte bVar13;
  undefined4 *puVar17;
  
  cVar7 = (char)in_EAX;
  iVar15 = CONCAT22((short)((uint)in_EAX >> 0x10),
                    CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF,cVar7));
  *unaff_EBX = *unaff_EBX + (ushort)in_CF * (((ushort)unaff_EBP & 3) - (*unaff_EBX & 3));
  LOCK();
  iVar1 = *(int *)((int)unaff_EBX + 0x6b);
  *(int *)((int)unaff_EBX + 0x6b) = (int)register0x00000010;
  UNLOCK();
  bVar13 = (byte)((uint)param_1 >> 8);
  piVar11 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar13 * '\x02',(char)param_1));
  *unaff_EBX = *unaff_EBX +
               (ushort)CARRY1(bVar13,bVar13) * (((ushort)unaff_EBP & 3) - (*unaff_EBX & 3));
  *param_2 = *param_2 + cVar7;
  *piVar11 = *piVar11 + iVar15;
  *param_2 = *param_2 + cVar7;
  *piVar11 = *piVar11 + iVar15;
  *(char *)(iVar15 + -0x6f6f6f70) = *(char *)(iVar15 + -0x6f6f6f70) + (char)param_2;
  *(undefined4 *)(iVar1 + -4) = unaff_EBP;
  *(ushort **)(iVar1 + -0x44) = unaff_EBX;
  *(undefined4 *)(iVar1 + -0x48) = unaff_ESI;
  iVar15 = piVar11[0x76];
  *(undefined4 *)(iVar1 + -0x4c) = unaff_EDI;
  iVar3 = *(int *)(iVar1 + 4);
  iVar8 = *(int *)(iVar3 + 0xf8) * *(int *)(iVar3 + 0xfc);
  uVar2 = *(ushort *)(iVar3 + 0x114);
  *(int **)(iVar1 + -0x28) = piVar11;
  *(int *)(iVar1 + -0x50) = iVar8;
  iVar15 = (uint)uVar2 * 0x40 + iVar15;
  *(int *)(iVar1 + -0x24) = iVar8;
  *(undefined4 *)(iVar1 + -0x54) = 0x6b645e;
  uVar9 = thunk_GxPoolSlot_ResizeStoreDims();
  puVar16 = (undefined1 *)(iVar1 + -0x4c);
  *(undefined4 *)(iVar1 + -0x1c) = uVar9;
  *(undefined4 *)(iVar1 + -0x50) = 0x6b6468;
  puVar10 = (undefined4 *)CGxDevice_CallVfuncA8();
  *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(iVar3 + 0x10c);
  iVar8 = *(int *)(iVar3 + 0xfc);
  pbVar14 = *(byte **)(iVar3 + 0x118);
  *(byte **)(iVar1 + 4) = pbVar14;
  *(undefined4 *)(iVar1 + -0x14) = 0;
  puVar18 = (undefined1 *)(iVar1 + -0x4c);
  if (0 < iVar8) {
    do {
      iVar8 = *(int *)(iVar3 + 0xf8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(iVar3 + 0x108);
      *(undefined4 *)(iVar1 + -8) = 0;
      if (0 < iVar8) {
        *(float *)(iVar1 + -0x20) = (float)*(int *)(iVar1 + -0x14);
        do {
          uVar9 = *(undefined4 *)(iVar1 + -0xc);
          uVar4 = *(undefined4 *)(iVar1 + -0x10);
          puVar10[2] = *(undefined4 *)(pbVar14 + 4);
          *puVar10 = uVar9;
          puVar10[1] = uVar4;
          *(uint *)(iVar1 + -0x2f) =
               CONCAT31(CONCAT21(CONCAT11((&DAT_00ca7f10)[*pbVar14],*(undefined1 *)(iVar15 + 0x1e)),
                                 *(undefined1 *)(iVar15 + 0x1d)),*(undefined1 *)(iVar15 + 0x1c));
          puVar17 = (undefined4 *)(puVar16 + -4);
          puVar16 = puVar16 + -4;
          *puVar17 = 0x6b64ee;
          iVar8 = thunk_CGxDevice_ReturnPtr23c();
          if (*(int *)(iVar8 + 0x1c) == 1) {
            uVar9 = *(undefined4 *)(iVar1 + -0x2e);
            uVar4 = *(undefined4 *)(iVar1 + -0x2f);
            *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(iVar1 + -0x2d);
            uVar5 = *(undefined4 *)(iVar1 + -0x2c);
            *(undefined4 *)(puVar16 + -8) = uVar9;
            *(undefined4 *)(puVar16 + -0xc) = uVar4;
            *(undefined4 *)(puVar16 + -0x10) = uVar5;
            *(undefined4 *)(puVar16 + -0x14) = 0x6b650c;
            ColorTable_PackFourBytes();
          }
          else {
            *(undefined4 *)(iVar1 + -0x18) = *(undefined4 *)(iVar1 + -0x2f);
          }
          iVar8 = *(int *)(iVar1 + -8);
          uVar9 = *(undefined4 *)(iVar1 + -0x20);
          iVar12 = *(int *)(iVar1 + 4);
          puVar10[3] = *(undefined4 *)(iVar1 + -0x18);
          puVar10[4] = (float)iVar8;
          iVar8 = *(int *)(iVar1 + -8);
          puVar10[5] = uVar9;
          iVar6 = *(int *)(iVar3 + 0xf8);
          iVar8 = iVar8 + 1;
          pbVar14 = (byte *)(iVar12 + 8);
          puVar10 = puVar10 + 6;
          *(float *)(iVar1 + -0xc) = _DAT_00810cc0 + *(float *)(iVar1 + -0xc);
          *(int *)(iVar1 + -8) = iVar8;
          *(byte **)(iVar1 + 4) = pbVar14;
        } while (iVar8 < iVar6);
      }
      iVar8 = *(int *)(iVar3 + 0xfc);
      iVar12 = *(int *)(iVar1 + -0x14) + 1;
      *(float *)(iVar1 + -0x10) = _DAT_00810cc0 + *(float *)(iVar1 + -0x10);
      *(int *)(iVar1 + -0x14) = iVar12;
      puVar18 = puVar16;
    } while (iVar12 < iVar8);
  }
  *(undefined4 *)(puVar18 + -4) = 0x6b6580;
  CGxDevice_VtableAcThenSetByte1c();
  iVar15 = *(int *)(iVar1 + -0x24);
  *(int *)(puVar18 + -4) = iVar15 * 3;
  *(undefined4 *)(puVar18 + -8) = 0x6b6596;
  thunk_GxPoolSlot_ResizeStoreDims();
  *(undefined4 *)(puVar18 + -4) = 0x6b659f;
  uVar9 = CGxDevice_CallVfuncA8();
  *(int *)(puVar18 + -4) = iVar1 + 4;
  *(undefined4 *)(puVar18 + -8) = 0;
  *(undefined4 *)(puVar18 + -0xc) = uVar9;
  *(int *)(puVar18 + -0x10) = iVar3;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(puVar18 + -0x14) = 0x6b65b6;
  AppendIndexRuns_Mask11c_CountIntoParam4();
  *(undefined4 *)(puVar18 + -4) = 0x6b65bf;
  CGxDevice_VtableAcThenSetByte1c();
  *(undefined4 *)(puVar18 + -4) = 0x6b65cb;
  EGxRenderState_RecordDwordSlot8OrErr57();
  *(undefined4 *)(puVar18 + -4) = 0x6b65da;
  EGxRenderState_RecordDwordSlot8OrErr57();
  *(undefined4 *)(puVar18 + -4) = 0x6b65e7;
  CGxDevice_LoadDeclRow10();
  *(undefined4 *)(puVar18 + -4) = 0x6b65ee;
  thunk_CGxDevice_StorePtr27ecIfDirty();
  *(undefined2 *)(iVar1 + -0x38) = *(undefined2 *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + -0x40) = 4;
  *(undefined4 *)(iVar1 + -0x3c) = 0;
  *(undefined2 *)(iVar1 + -0x36) = 0;
  *(short *)(iVar1 + -0x34) = (short)iVar15 + -1;
  *(undefined4 *)(puVar18 + -4) = 0x6b6618;
  thunk_CEffect_FillCch65_Forward3();
  return;
}

