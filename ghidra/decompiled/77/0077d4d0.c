
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleEditBox_LayoutText(int param_1)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  float10 fVar15;
  
  fVar15 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x328) + 0x24) + 0x1c))();
  fVar3 = (float)fVar15;
  if ((*(byte *)(param_1 + 0x318) & 8) != 0) {
    uVar6 = SStr_Len(*(undefined4 *)(param_1 + 0x32c));
    puVar7 = (undefined4 *)
             SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 0x334),uVar6 + 1,
                          s_E__build_buildWoW_ENGINE_Source__00879a90,0x6b8,0);
    *(undefined4 **)(param_1 + 0x334) = puVar7;
    for (uVar11 = uVar6 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar7 = 0x2a2a2a2a;
      puVar7 = puVar7 + 1;
    }
    for (uVar11 = uVar6 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar7 = 0x2a;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    *(undefined1 *)(uVar6 + *(int *)(param_1 + 0x334)) = 0;
  }
  if ((*(uint *)(param_1 + 0x318) & 8) == 0) {
    pcVar14 = *(char **)(param_1 + 0x32c);
  }
  else {
    pcVar14 = *(char **)(param_1 + 0x334);
  }
  if ((*(uint *)(param_1 + 0x318) & 2) == 0) {
    uVar9 = CSimpleFontString_DrawAtScaledXIfE0(pcVar14 + *(int *)(param_1 + 0x348),0,fVar3);
    *(undefined4 *)(param_1 + 0x34c) = uVar9;
    if (pcVar14 == *(char **)(param_1 + 0x32c)) {
      uVar9 = CSimpleEditBox_SumRunSpan(*(undefined4 *)(param_1 + 0x348),uVar9,0);
      *(undefined4 *)(param_1 + 0x34c) = uVar9;
    }
    **(undefined4 **)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x348);
    *(int *)(*(int *)(param_1 + 0x380) + 4) = *(int *)(param_1 + 0x348) + *(int *)(param_1 + 0x34c);
  }
  else {
    uVar6 = CSimpleFontString_DrawByStrLenE0(pcVar14 + *(int *)(param_1 + 0x348),fVar3,*(undefined4 *)(param_1 + 0x380),
                         *(undefined4 *)(param_1 + 0x37c));
    if (uVar6 == 0) {
      if ((*(uint *)(param_1 + 0x37c) < 2) && (*(uint *)(param_1 + 0x378) < 2)) {
        iVar8 = *(int *)(param_1 + 900);
        if (iVar8 == 0) {
          iVar8 = ArrayGrow_Pow2Cap64(2);
        }
        uVar9 = ArrayGrow_AlignUp(2,iVar8);
        PtrVec_I_SetCapExact(uVar9);
      }
      *(undefined4 *)(param_1 + 0x37c) = 2;
      uVar6 = 1;
      **(undefined4 **)(param_1 + 0x380) = 0;
    }
    else if (uVar6 < *(uint *)(param_1 + 0x37c)) {
      uVar11 = uVar6 + 1;
      if ((*(uint *)(param_1 + 0x37c) < uVar11) && (*(uint *)(param_1 + 0x378) < uVar11)) {
        uVar10 = *(uint *)(param_1 + 900);
        if (uVar10 == 0) {
          uVar10 = ArrayGrow_Pow2Cap64(uVar11);
        }
        uVar12 = uVar11;
        if (uVar11 % uVar10 != 0) {
          uVar12 = (uVar10 - uVar11 % uVar10) + uVar11;
        }
        PtrVec_I_SetCapExact(uVar12);
      }
      *(uint *)(param_1 + 0x37c) = uVar11;
    }
    else {
      uVar11 = uVar6 + 1;
      if ((*(uint *)(param_1 + 0x37c) < uVar11) && (*(uint *)(param_1 + 0x378) < uVar11)) {
        iVar8 = *(int *)(param_1 + 900);
        if (iVar8 == 0) {
          iVar8 = ArrayGrow_Pow2Cap64(uVar11);
        }
        uVar9 = ArrayGrow_AlignUp(uVar6 + 1,iVar8);
        PtrVec_I_SetCapExact(uVar9);
      }
      *(uint *)(param_1 + 0x37c) = uVar6 + 1;
      CSimpleFontString_DrawByStrLenE0(pcVar14 + *(int *)(param_1 + 0x348),fVar3,*(undefined4 *)(param_1 + 0x380),
                   *(undefined4 *)(param_1 + 0x37c));
    }
    if ((0 < *(int *)(param_1 + 0x348)) && (uVar11 = 0, uVar6 != 0)) {
      do {
        iVar8 = uVar11 * 4;
        iVar2 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        *(int *)(*(int *)(param_1 + 0x380) + iVar2) =
             *(int *)(*(int *)(param_1 + 0x380) + iVar8) + *(int *)(param_1 + 0x348);
      } while (uVar11 < uVar6);
    }
    iVar8 = *(int *)(param_1 + 0x380);
    uVar9 = SStr_Len(pcVar14);
    *(undefined4 *)(iVar8 + uVar6 * 4) = uVar9;
    *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(uVar6 * 4 + *(int *)(param_1 + 0x380));
  }
  if ((*(byte *)(param_1 + 0x318) & 8) == 0) {
    if (((*(int *)(param_1 + 0x3cc) != 0) && (*(int *)(param_1 + 0x3d4) != 0)) &&
       (*(int *)(param_1 + 0x348) + *(int *)(param_1 + 0x34c) < *(int *)(param_1 + 0x3dc))) {
      CSimpleEditBox_SetVisibleSpan(*(int *)(param_1 + 0x3dc),fVar3,fVar3);
    }
    iVar8 = *(int *)(param_1 + 0x36c);
    iVar2 = *(int *)(param_1 + 0x348);
    fVar5 = _DAT_008029b0;
    if (iVar2 <= iVar8) {
      if (iVar8 <= *(int *)(param_1 + 0x34c) + iVar2) goto LAB_0077d7f8;
      if (iVar2 <= iVar8) {
        fVar5 = _DAT_008012cc;
      }
    }
    CSimpleEditBox_SetVisibleSpan(iVar8,fVar3 * fVar5,fVar3);
  }
LAB_0077d7f8:
  iVar8 = *(int *)(param_1 + 0x348);
  pcVar13 = pcVar14 + iVar8;
  cVar4 = pcVar14[iVar8];
  while (cVar4 != '\0') {
    if (cVar4 == '|') {
      cVar4 = pcVar13[1];
      if (cVar4 == '|') {
        pcVar13 = pcVar13 + 1;
      }
      else {
        if (cVar4 == 'c') break;
        if (cVar4 == 'r') goto joined_r0x0077d8bf;
      }
    }
    pcVar1 = pcVar13 + 1;
    pcVar13 = pcVar13 + 1;
    cVar4 = *pcVar1;
  }
LAB_0077d835:
  iVar8 = *(int *)(param_1 + 0x34c) + iVar8;
  cVar4 = pcVar14[iVar8];
  pcVar14[iVar8] = '\0';
  CSimpleFontString_SetText(pcVar14 + *(int *)(param_1 + 0x348),0);
  pcVar14[iVar8] = cVar4;
LAB_0077d863:
  if ((*(byte *)(param_1 + 0x318) & 2) != 0) {
    fVar15 = (float10)CSimpleFontString_CacheStringHeight100();
    if (fVar15 == (float10)DAT_007ffd74) {
      fVar15 = (float10)FontString_ReturnE4OrStoreLineH(1);
    }
    (**(code **)(*(int *)(param_1 + 0x24) + 0x18))
              ((float)((float10)*(float *)(param_1 + 0x3f0) + (float10)*(float *)(param_1 + 1000) +
                      fVar15));
  }
  return;
joined_r0x0077d8bf:
  if (pcVar13 < pcVar14) goto LAB_0077d835;
  if (((*pcVar13 == '|') && ((pcVar13 <= pcVar14 || (pcVar13[-1] != '|')))) && (pcVar13[1] == 'c'))
  {
    Crt_chkstk_Probe();
    uVar6 = *(uint *)(param_1 + 0x34c);
    pcVar14 = pcVar14 + *(int *)(param_1 + 0x348);
    pcVar13 = &stack0xffffffea;
    for (uVar11 = uVar6 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
      pcVar14 = pcVar14 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      pcVar13 = pcVar13 + 1;
    }
    (&stack0xffffffea)[*(int *)(param_1 + 0x34c)] = 0;
    CSimpleFontString_SetText(&stack0xffffffe0,0);
    goto LAB_0077d863;
  }
  pcVar13 = pcVar13 + -1;
  goto joined_r0x0077d8bf;
}

