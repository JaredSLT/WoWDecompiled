
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall MinimapFrame_UpdateTooltip(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  int *piVar10;
  undefined *puVar11;
  undefined1 auStack_478 [1024];
  uint auStack_78 [7];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int *piStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float *pfStack_28;
  int iStack_24;
  undefined *puStack_20;
  uint *puStack_1c;
  float fStack_18;
  uint uStack_14;
  
  piStack_3c = (int *)param_1;
  iVar4 = CSimpleFrame_ArmDragThenHitTest(param_2);
  piVar10 = DAT_00b4b3c4;
  if (iVar4 != 0) {
    uStack_40 = param_1 + 0x24;
    fStack_50 = 0.0;
    fStack_4c = 0.0;
    uStack_48 = 0;
    uStack_44 = 0;
    CLayoutFrame_CopyCachedRect(&fStack_50);
    uVar5 = 0;
    puStack_20 = (undefined *)0x0;
    if (DAT_00bc817c != 0) {
      pfVar8 = (float *)(DAT_00bc8180 + 0x38);
      do {
        fVar9 = (fStack_4c + pfVar8[-1]) - _DAT_00bc762c;
        if ((((fVar9 < *(float *)(param_2 + 0x24) != (fVar9 == *(float *)(param_2 + 0x24))) &&
             (fVar9 = _DAT_00bc762c + fStack_4c + pfVar8[-1],
             *(float *)(param_2 + 0x24) < fVar9 != (*(float *)(param_2 + 0x24) == fVar9))) &&
            (*(float *)(param_2 + 0x28) <= _DAT_00bc762c + fStack_50 + *pfVar8)) &&
           (fVar9 = (fStack_50 + *pfVar8) - _DAT_00bc762c,
           fVar9 < *(float *)(param_2 + 0x28) != (fVar9 == *(float *)(param_2 + 0x28)))) {
          puStack_20 = (undefined *)((uint)puStack_20 | 1 << ((byte)uVar5 & 0x1f));
        }
        uVar5 = uVar5 + 1;
        pfVar8 = pfVar8 + 0x10;
      } while (uVar5 < DAT_00bc817c);
    }
    auStack_78[0] = 0;
    auStack_78[1] = 0;
    auStack_78[2] = 0;
    auStack_78[3] = 0;
    puStack_1c = auStack_78;
    auStack_78[4] = 0;
    piVar10 = &DAT_00bc82b8;
    pfStack_28 = (float *)&DAT_0084c4ec;
    iStack_24 = 5;
    do {
      auStack_78[5] = piVar10[-1];
      uStack_14 = 0;
      if (piVar10[-1] != 0) {
        iVar4 = 0;
        do {
          puVar1 = (undefined4 *)(iVar4 + *piVar10);
          fStack_5c = (float)puVar1[2];
          fVar9 = (float)puVar1[2] + fStack_4c;
          fStack_58 = (float)puVar1[3];
          fStack_54 = (float)puVar1[3] + fStack_50;
          fStack_18 = _DAT_00bc7630 * *pfStack_28;
          fVar3 = fVar9 - fStack_18;
          if (((fVar3 < *(float *)(param_2 + 0x24) != (fVar3 == *(float *)(param_2 + 0x24))) &&
              (fVar9 = fStack_18 + fVar9,
              *(float *)(param_2 + 0x24) < fVar9 != (*(float *)(param_2 + 0x24) == fVar9))) &&
             ((*(float *)(param_2 + 0x28) <= fStack_18 + fStack_54 &&
              (fStack_54 - fStack_18 < *(float *)(param_2 + 0x28) !=
               (fStack_54 - fStack_18 == *(float *)(param_2 + 0x28)))))) {
            piVar6 = (int *)TheTypedLookup(*puVar1,puVar1[1],0x1d0);
            if (piVar6 == (int *)0x0) {
              fStack_38 = 0.0;
              fStack_34 = 0.0;
              iVar7 = NameCache_GetOrQuery(*(undefined4 *)(iVar4 + *piVar10),
                                   *(undefined4 *)(iVar4 + 4 + *piVar10),&fStack_38,0,0,0);
              if (iVar7 == 0) goto LAB_004eb35f;
            }
            else {
              iVar7 = (**(code **)(*piVar6 + 0x70))();
            }
            if (iVar7 != 0) {
              *puStack_1c = *puStack_1c | 1 << ((byte)uStack_14 & 0x1f);
            }
          }
LAB_004eb35f:
          uStack_14 = uStack_14 + 1;
          iVar4 = iVar4 + 0x18;
        } while (uStack_14 < auStack_78[5]);
      }
      piVar10 = piVar10 + 4;
      iStack_24 = iStack_24 + -1;
      pfStack_28 = pfStack_28 + 2;
      puStack_1c = puStack_1c + 1;
    } while (iStack_24 != 0);
    fVar9 = *(float *)((int)piStack_3c + 0x7c) * _DAT_00807a3c;
    fStack_18 = 0.0;
    piVar10 = (int *)((int)piStack_3c + 0x314);
    uVar5 = 0;
    do {
      iVar4 = *piVar10;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xd0) != 0)) {
        fStack_38 = *(float *)(iVar4 + 0x390);
        fStack_34 = *(float *)(iVar4 + 0x394);
        fStack_5c = *(float *)(iVar4 + 0x394) * *(float *)((int)piStack_3c + 0x7c);
        uStack_30 = *(undefined4 *)(iVar4 + 0x398);
        if ((ABS(*(float *)(param_2 + 0x24) -
                 (*(float *)(iVar4 + 0x390) * *(float *)((int)piStack_3c + 0x7c) + fStack_4c)) <
             fVar9) && (ABS(*(float *)(param_2 + 0x28) - (fStack_5c + fStack_50)) < fVar9)) {
          fStack_18 = (float)((uint)fStack_18 | 1 << ((byte)uVar5 & 0x1f));
        }
      }
      uVar5 = uVar5 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    uStack_14 = 0;
    piVar10 = (int *)((int)piStack_3c + 800);
    do {
      iVar4 = *piVar10;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xd0) != 0)) {
        fStack_38 = *(float *)(iVar4 + 0x390);
        fStack_34 = *(float *)(iVar4 + 0x394);
        fStack_5c = *(float *)(iVar4 + 0x394) * *(float *)((int)piStack_3c + 0x7c);
        uStack_30 = *(undefined4 *)(iVar4 + 0x398);
        if ((ABS(*(float *)(param_2 + 0x24) -
                 (*(float *)(iVar4 + 0x390) * *(float *)((int)piStack_3c + 0x7c) + fStack_4c)) <
             fVar9) && (ABS(*(float *)(param_2 + 0x28) - (fStack_5c + fStack_50)) < fVar9)) {
          uStack_14 = uStack_14 | 1 << ((byte)uVar5 & 0x1f);
        }
      }
      uVar5 = uVar5 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar5 < 5);
    bVar2 = false;
    uVar5 = 0;
    do {
      if (*(int *)((int)&DAT_00bc81e4 + uVar5) != *(int *)((int)auStack_78 + uVar5)) {
        bVar2 = true;
        break;
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x14);
    if ((((DAT_00bdcbac == puStack_20) && (!bVar2)) && ((float)DAT_00bdcbb0 == fStack_18)) &&
       (DAT_00bdcbb4 == uStack_14)) {
      return 1;
    }
    DAT_00bdcbac = puStack_20;
    bVar2 = false;
    DAT_00bdcbb0 = (uint)fStack_18;
    DAT_00bdcbb4 = uStack_14;
    uVar5 = 0;
    do {
      iVar4 = *(int *)((int)auStack_78 + uVar5);
      *(int *)((int)&DAT_00bc81e4 + uVar5) = iVar4;
      if (iVar4 != 0) {
        bVar2 = true;
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x14);
    piStack_3c = DAT_00b4b3c4;
    if (DAT_00b4b3c4 != (int *)0x0) {
      if (((puStack_20 == (undefined *)0x0) && (!bVar2)) && ((fStack_18 == 0.0 && (uStack_14 == 0)))
         ) {
        iVar4 = *DAT_00b4b3c4;
        DAT_00b4b3c4[0x34] = 0;
        (**(code **)(iVar4 + 0x84))();
        return 1;
      }
      GameTooltip_ApplyOwnerAnchor(uStack_40,6,0,0);
      iVar4 = 1;
      fStack_18 = 1.4013e-45;
      auStack_478[0] = 0;
      fVar9 = fStack_18;
      if (DAT_00bdcbb0 != 0) {
        uStack_14 = 0;
        uVar5 = 0;
        do {
          if ((DAT_00bdcbb0 & 1 << ((byte)uStack_14 & 0x1f)) != 0) {
            if (iVar4 == 0) {
              SStr_AppendCapped(auStack_478,&DAT_00835144,0x400);
            }
            iVar4 = 0;
            SStr_AppendCapped(auStack_478,uVar5 + DAT_00bc81a4,0x400);
          }
          uStack_14 = uStack_14 + 1;
          uVar5 = uVar5 + 0x4c;
          fVar9 = (float)iVar4;
        } while (uVar5 < 0xe4);
      }
      fStack_18 = fVar9;
      if (DAT_00bdcbb4 != 0) {
        uStack_14 = 0;
        puVar11 = &DAT_00bc7668;
        iStack_24 = 5;
        fVar9 = fStack_18;
        do {
          if ((DAT_00bdcbb4 & 1 << ((byte)uStack_14 & 0x1f)) != 0) {
            if (fVar9 == 0.0) {
              SStr_AppendCapped(auStack_478,&DAT_00835144,0x400);
            }
            fVar9 = 0.0;
            SStr_AppendCapped(auStack_478,puVar11,0x400);
          }
          uStack_14 = uStack_14 + 1;
          puVar11 = puVar11 + 0x50;
          iStack_24 = iStack_24 + -1;
        } while (iStack_24 != 0);
        iStack_24 = 0;
        fStack_18 = fVar9;
      }
      fVar9 = fStack_18;
      if ((DAT_00bdcbac != (undefined *)0x0) && (uStack_14 = 0, DAT_00bc817c != 0)) {
        iVar4 = 0;
        do {
          if (((uint)DAT_00bdcbac & 1 << ((byte)uStack_14 & 0x1f)) != 0) {
            if (fVar9 == 0.0) {
              SStr_AppendCapped(auStack_478,&DAT_00835144,0x400);
            }
            fVar9 = 0.0;
            SStr_AppendCapped(auStack_478,*(undefined4 *)(iVar4 + 0x3c + DAT_00bc8180),0x400);
          }
          uStack_14 = uStack_14 + 1;
          iVar4 = iVar4 + 0x40;
        } while (uStack_14 < DAT_00bc817c);
      }
      fStack_18 = fVar9;
      iVar4 = 0;
      pfStack_28 = (float *)&DAT_00bc81e4;
      iStack_24 = 5;
      do {
        uStack_40 = *(uint *)((int)&DAT_00bc82b4 + iVar4);
        iVar7 = 0;
        puStack_1c = (uint *)0x0;
        if (uStack_40 != 0) {
          do {
            if (((uint)*pfStack_28 & 1 << ((byte)puStack_1c & 0x1f)) != 0) {
              piVar10 = (int *)TheTypedLookup(*(undefined4 *)
                                               (*(int *)((int)&DAT_00bc82b8 + iVar4) + iVar7),
                                              *(undefined4 *)
                                               (*(int *)((int)&DAT_00bc82b8 + iVar4) + 4 + iVar7),
                                              0x23e);
              if (piVar10 == (int *)0x0) {
                fStack_38 = 0.0;
                fStack_34 = 0.0;
                puVar11 = (undefined *)
                          NameCache_GetOrQuery(*(undefined4 *)(*(int *)((int)&DAT_00bc82b8 + iVar4) + iVar7)
                                       ,*(undefined4 *)
                                         (*(int *)((int)&DAT_00bc82b8 + iVar4) + 4 + iVar7),
                                       &fStack_38,0,0,0);
                if (puVar11 == (undefined *)0x0) goto LAB_004eb818;
              }
              else {
                puVar11 = (undefined *)(**(code **)(*piVar10 + 0x70))();
              }
              puStack_20 = puVar11;
              if (puVar11 != (undefined *)0x0) {
                if (fStack_18 == 0.0) {
                  SStr_AppendCapped(auStack_478,&DAT_00835144,0x400);
                }
                fStack_18 = 0.0;
                puVar11 = puStack_20;
                if (*(char *)(*(int *)((int)&DAT_00bc82b8 + iVar4) + 0x10 + iVar7) != '\0') {
                  SStr_AppendCapped(auStack_478,s__cffb0b0b0_0084c69c,0x400);
                  SStr_AppendCapped(auStack_478,puStack_20,0x400);
                  puVar11 = &DAT_00844538;
                }
                SStr_AppendCapped(auStack_478,puVar11,0x400);
              }
            }
LAB_004eb818:
            puStack_1c = (uint *)((int)puStack_1c + 1);
            iVar7 = iVar7 + 0x18;
          } while (puStack_1c < uStack_40);
        }
        piVar10 = piStack_3c;
        pfStack_28 = pfStack_28 + 1;
        iVar4 = iVar4 + 0x10;
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
      GameTooltip_AppendLineColorC0d3e8(auStack_478,0,0);
      piVar10[0x34] = 1;
      (**(code **)(*piVar10 + 0x88))();
    }
    return 1;
  }
  bVar2 = false;
  uVar5 = 0;
  do {
    if (*(int *)((int)&DAT_00bc81e4 + uVar5) != 0) {
      bVar2 = true;
      break;
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x14);
  if ((((DAT_00bdcbac != (undefined *)0x0) || (DAT_00bdcbb0 != 0)) || (DAT_00bdcbb4 != 0)) ||
     (bVar2)) {
    DAT_00bc81e4 = 0;
    DAT_00bc81e8 = 0;
    _DAT_00bc81ec = 0;
    _DAT_00bc81f0 = 0;
    DAT_00bdcbac = (undefined *)0x0;
    _DAT_00bc81f4 = 0;
    DAT_00bdcbb0 = 0;
    DAT_00bdcbb4 = 0;
    DAT_00b4b3c4[0x34] = 0;
    (**(code **)(*piVar10 + 0x84))();
  }
  return 0;
}

