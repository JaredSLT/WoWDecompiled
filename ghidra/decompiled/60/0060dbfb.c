
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0060dbf0) overlaps instruction at (ram,0x0060dbef)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Store_c4d9c8_7ff9d8_Div_80c3c8(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_EAX;
  undefined3 uVar9;
  char *pcVar8;
  byte bVar10;
  int unaff_EBX;
  byte *pbVar11;
  int unaff_EBP;
  int *unaff_ESI;
  float *pfVar13;
  float *pfVar14;
  float *unaff_EDI;
  bool in_SF;
  float *pfStack_88;
  byte *pbVar7;
  byte bVar12;
  
  pfVar13 = unaff_EDI;
  if (in_SF) {
    *(char *)(in_EAX + -0x28) = *(char *)(in_EAX + -0x28) + (char)in_EAX;
    *(char *)(unaff_EBP + -0x26) = *(char *)(unaff_EBP + -0x26) + (char)param_2;
    bVar2 = *param_2;
    bVar10 = (byte)param_1;
    *param_2 = *param_2 + bVar10;
    if (*param_2 == 0 || SCARRY1(bVar2,bVar10) != (char)*param_2 < '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar2 = (byte)unaff_EBX;
    bVar12 = (byte)((uint)unaff_EBX >> 8);
    pbVar11 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar12 + bVar2,bVar2));
    if (!CARRY1(bVar12,bVar2)) {
      uVar9 = (undefined3)((uint)in_EAX >> 8);
      bVar2 = (char)in_EAX + (char)((uint)param_1 >> 8);
      pbVar7 = (byte *)CONCAT31(uVar9,bVar2);
      *pbVar7 = *pbVar7 + bVar2;
      *(int *)pbVar7 = *(int *)pbVar7 + param_1;
      *pbVar7 = *pbVar7 | bVar10;
      *param_2 = *param_2 | bVar2;
      *pbVar11 = *pbVar11 | bVar2;
      *pbVar7 = *pbVar7 | bVar10;
      iVar6 = CONCAT31(uVar9,bVar2);
      pcVar8 = (char *)(iVar6 + 0xbe90706);
      *pcVar8 = *pcVar8 + (char)pcVar8;
      pcVar8 = (char *)(iVar6 + -0x6386686a);
      *pcVar8 = *pcVar8 + (char)param_2;
      _DAT_00c4d9c8 = _DAT_007ff9d8 / _DAT_0080c3c8;
      return;
    }
LAB_0060dbea_5:
    (*(code *)((int)unaff_EDI + 0x5e))();
    return;
  }
LAB_0060dbd8:
  CEffect_DecRefAt84();
  do {
    pfVar14 = pfVar13;
    pfVar13 = pfVar14 + 1;
    iVar6 = *(int *)(unaff_EBP + -0x10) + -1;
    *(float **)(unaff_EBP + -0xc) = pfVar13;
    *(int *)(unaff_EBP + -0x10) = iVar6;
    unaff_EDI = pfStack_88;
    if (iVar6 == 0) goto LAB_0060dbea_5;
    switch(pfVar14[-0xb]) {
    case 0.0:
    case 1.68156e-44:
      iVar6 = SMem3_AllocThenZeroIfFlag8();
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0;
      }
      else {
        uVar4 = CEffect_ClearToDefaults();
        *(undefined4 *)(unaff_EBP + -4) = uVar4;
      }
      puVar1 = (undefined4 *)unaff_ESI[2];
      *(undefined4 *)(unaff_EBP + -0x20) = *puVar1;
      *(undefined4 *)(unaff_EBP + -0x1c) = puVar1[1];
      CEffect_LinkAt58();
      CEffect_DecRefAt84();
      iVar6 = unaff_ESI[0x44];
      if (((*(int *)(unaff_EBX + 8) == *(int *)(iVar6 + 0x228)) &&
          (iVar5 = iVar6 + 0x38, *(int *)(iVar6 + 0x38) != 0 || *(int *)(iVar6 + 0x3c) != 0)) &&
         (iVar6 = 1, (uint)unaff_ESI[0x352] < 2)) {
LAB_0060db11:
        if ((iVar5 != 0) && (iVar6 != 0)) {
          *(float *)(unaff_EBP + -0xc) = *pfVar13 + _DAT_008029cc;
          *(float *)(unaff_EBP + -8) = pfVar14[-3] + _DAT_008029cc;
          *(float *)(unaff_EBP + -0x18) = pfVar14[-7] + _DAT_008029cc;
          LightningObject_CreateIfSet(*(uint *)(unaff_EBP + -8) >> 0xe & 0xff);
        }
      }
      else {
        iVar6 = unaff_ESI[0x352];
        if (iVar6 != 0) {
          iVar5 = unaff_ESI[0x353];
          goto LAB_0060db11;
        }
      }
      unaff_ESI[0x352] = 0;
      break;
    case 1.4013e-45:
      if (((unaff_ESI[0x2cc] == 0) || ((*(byte *)(unaff_ESI[0x2cc] + 0x14) & 0x40) == 0)) ||
         ((iVar6 = *(int *)(unaff_EBX + 8), iVar6 < 0 ||
          (((DAT_00c0d78c < iVar6 || (*(int *)(DAT_00c0d788 + iVar6 * 4) == 0)) ||
           (iVar6 = Spell_C_InstantVisualKind(), iVar6 != 2)))))) {
        Unit_C_ReleaseCe0Match();
        iVar6 = SMem3_AllocThenZeroIfFlag8();
        if (iVar6 == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 0;
        }
        else {
          uVar4 = CEffect_ClearToDefaults();
          *(undefined4 *)(unaff_EBP + -4) = uVar4;
        }
        *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x18) = *(undefined4 *)(unaff_EBX + 8);
        uVar3 = TheTruncateItCalls();
        *(uint *)(*(int *)(unaff_EBP + -4) + 0x7c) = uVar3 | 0xff000000;
        CEffect_InsertInList();
      }
      break;
    case 8.40779e-45:
      uVar3 = TheTruncateItCalls();
      *(uint *)(unaff_EBP + -0x14) = uVar3 | 0xff000000;
      SpellVisual_StoreDurationKeys();
      break;
    case 1.12104e-44:
      uVar4 = TheTruncateItCalls();
      *(undefined4 *)(unaff_EBP + -8) = uVar4;
      iVar6 = TheTruncateItCalls();
      pfVar13 = *(float **)(unaff_EBP + -0xc);
      unaff_ESI[0x347] = *(uint *)(unaff_EBP + -8) | iVar6 << 0x18;
      iVar6 = TheTruncateItCalls();
      unaff_ESI[0x348] = iVar6;
      break;
    case 1.54143e-44:
      goto switchD_0060d803_caseD_b;
    case 1.82169e-44:
      if (((((unaff_ESI[0x2cc] == 0) || ((*(byte *)(unaff_ESI[0x2cc] + 0x14) & 0x40) == 0)) ||
           (iVar6 = *(int *)(unaff_EBX + 8), iVar6 < 0)) ||
          ((DAT_00c0d78c < iVar6 || (*(int *)(DAT_00c0d788 + iVar6 * 4) == 0)))) ||
         (iVar6 = Spell_C_InstantVisualKind(), iVar6 != 2)) {
        uVar4 = TheTruncateItCalls();
        *(undefined4 *)(unaff_EBP + -4) = uVar4;
        uVar4 = TheTruncateItCalls();
        *(undefined4 *)(unaff_EBP + -8) = uVar4;
        uVar3 = TheTruncateItCalls();
        *(uint *)(unaff_EBP + -0xc) = uVar3 | 0xff000000;
        Unit_C_StartVisualColorFade();
      }
      break;
    case 1.96182e-44:
      Unit_C_ReleaseSpellVisuals();
      if ((DAT_007ffd74 <= pfVar14[-7]) &&
         (pfVar14[-7] < _DAT_007ff9d8 != (pfVar14[-7] == _DAT_007ff9d8))) {
        iVar6 = SMem3_AllocThenZeroIfFlag8();
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = CEffect_ClearToDefaults();
        }
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(unaff_EBX + 8);
        *(float *)(iVar6 + 0x78) = pfVar14[-7];
        CEffect_InsertInList();
      }
      Unit_C_ScaleV6cStoreMoveTick1000();
      break;
    case 2.10195e-44:
      (**(code **)(*unaff_ESI + 0x6c))();
      uVar4 = TheTruncateItCalls();
      *(undefined4 *)(unaff_EBP + -0xc) = uVar4;
      uVar4 = TheTruncateItCalls();
      *(undefined4 *)(unaff_EBP + -8) = uVar4;
      uVar4 = TheTruncateItCalls();
      *(undefined4 *)(unaff_EBP + -4) = uVar4;
      TheTruncateItCalls();
      Unit_C_ArmKitAnimDelay();
    }
  } while( true );
switchD_0060d803_caseD_b:
  iVar6 = SMem3_AllocThenZeroIfFlag8();
  if (iVar6 == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  else {
    uVar4 = CEffect_ClearToDefaults();
    *(undefined4 *)(unaff_EBP + -4) = uVar4;
  }
  puVar1 = (undefined4 *)unaff_ESI[2];
  *(undefined4 *)(unaff_EBP + -0x28) = *puVar1;
  *(undefined4 *)(unaff_EBP + -0x24) = puVar1[1];
  CEffect_LinkAnimScale();
  goto LAB_0060dbd8;
}

