
void __fastcall SpellBook_RemoveSpell(uint param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  uint local_8;
  
  puVar2 = (uint *)(DAT_00b710fc + (param_1 >> 5) * 4);
  *puVar2 = *puVar2 & ~(1 << ((byte)param_1 & 0x1f));
  if (param_1 == DAT_00b700e4) {
    DAT_00b700e4 = 0;
  }
  if (param_1 == DAT_00b700e8) {
    DAT_00b700e8 = 0;
  }
  local_8 = 0;
  bVar4 = false;
  while ((&DAT_00b700f0)[local_8] != param_1) {
    local_8 = local_8 + 1;
    iVar5 = DAT_00b700a8;
    iVar8 = DAT_00b700ac;
    if (0x3ff < local_8) goto joined_r0x004b2d21;
  }
  uVar9 = DAT_00b7116c - 1;
  if (local_8 < uVar9) {
    puVar10 = &DAT_00b700f4 + local_8;
    puVar11 = &DAT_00b700f0 + local_8;
    for (uVar7 = (DAT_00b7116c - local_8) * 4 - 4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
  }
  DAT_00b7116c = uVar9;
  (&DAT_00b700f0)[uVar9] = 0;
  bVar4 = true;
  iVar5 = DAT_00b700a8;
  iVar8 = DAT_00b700ac;
joined_r0x004b2d21:
  while (iVar5 != 0) {
    iVar3 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    if (*(uint *)(iVar8 + -4 + iVar3) == param_1) {
      *(undefined4 *)(iVar8 + iVar5 * 4) = 0;
      iVar8 = DAT_00b700ac;
    }
  }
  uVar9 = DAT_00b700b4;
  uVar7 = DAT_00b700b4;
  if (DAT_00b700b4 != 0) {
LAB_004b2d60:
    uVar6 = uVar9 - 1;
    if (*(uint *)(DAT_00b700b8 + -4 + uVar9 * 4) != param_1) goto code_r0x004b2d69;
    uVar7 = DAT_00b700b4 - 1;
    if (uVar6 < uVar7) {
      puVar10 = (undefined4 *)(DAT_00b700b8 + 4 + uVar6 * 4);
      puVar11 = (undefined4 *)(DAT_00b700b8 + uVar6 * 4);
      for (uVar9 = uVar7 - uVar6 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    if (DAT_00b700b4 < uVar7) {
      HTagPtrVec_GrowByExtraCount(uVar7 - DAT_00b700b4,1);
    }
  }
LAB_004b2db7:
  DAT_00b700b4 = uVar7;
  if ((param_2 == 0) && (uVar9 = DAT_00b71104, DAT_00b71104 != 0)) {
LAB_004b2dd8:
    uVar7 = uVar9 - 1;
    if (*(uint *)(DAT_00b71108 + -4 + uVar9 * 4) != param_1) goto code_r0x004b2de1;
    uVar9 = DAT_00b71104 - 1;
    if (uVar7 < uVar9) {
      puVar10 = (undefined4 *)(DAT_00b71108 + 4 + uVar7 * 4);
      puVar11 = (undefined4 *)(DAT_00b71108 + uVar7 * 4);
      for (uVar6 = uVar9 - uVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    if ((DAT_00b71104 < uVar9) && (DAT_00b71100 < uVar9)) {
      iVar5 = DAT_00b7110c;
      if (DAT_00b7110c == 0) {
        iVar5 = HashGrow_Pow2Clamp64(uVar9);
      }
      uVar13 = HashGrow_AlignUp(uVar9,iVar5);
      PtrVec_H_SetCapExact(uVar13);
    }
    DAT_00b71104 = uVar9;
    FrameScript_SignalEvent();
  }
LAB_004b2e56:
  if (bVar4) {
    uVar13 = 0x90;
    iVar5 = 0;
    uVar12 = TheActivePlayerGetter(0x90);
    iVar8 = TheTypedLookup(uVar12,uVar13);
    if ((((iVar8 != 0) && (iVar8 = Unit_C_LookupSkillLineAbility(param_1), iVar8 != 0)) &&
        (iVar8 = SkillLineAbility_FirstRaceClassMatch(*(undefined4 *)(iVar8 + 4)), iVar8 != 0)) &&
       (-1 < *(char *)(iVar8 + 0x10))) {
      iVar5 = *(int *)(iVar8 + 4);
    }
    uVar9 = 0;
    if (DAT_00b71170 != 0) {
      do {
        if (**(int **)(DAT_00b71160 + uVar9 * 4) == iVar5) {
          piVar1 = (int *)(*(int *)(DAT_00b71160 + uVar9 * 4) + 4);
          *piVar1 = *piVar1 + -1;
          if ((*(int *)(*(int *)(DAT_00b71160 + uVar9 * 4) + 4) == 0) &&
             (DAT_00b71170 = DAT_00b71170 - 1, uVar9 < DAT_00b71170)) {
            do {
              puVar10 = *(undefined4 **)(DAT_00b71160 + 4 + uVar9 * 4);
              puVar11 = *(undefined4 **)(DAT_00b71160 + uVar9 * 4);
              *puVar11 = *puVar10;
              puVar11[1] = puVar10[1];
              uVar9 = uVar9 + 1;
            } while (uVar9 < DAT_00b71170);
          }
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < DAT_00b71170);
    }
  }
  if (local_8 < 0x400) {
    SpellBook_QsortListsThenSignal();
  }
  return;
code_r0x004b2d69:
  uVar9 = uVar6;
  if (uVar6 == 0) goto LAB_004b2db7;
  goto LAB_004b2d60;
code_r0x004b2de1:
  uVar9 = uVar7;
  if (uVar7 == 0) goto LAB_004b2e56;
  goto LAB_004b2dd8;
}

