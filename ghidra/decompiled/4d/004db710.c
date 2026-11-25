
void __fastcall TaxiMap_OpenKnownNodes(int *param_1,int param_2,uint param_3)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined8 uVar8;
  int local_10;
  int local_c;
  uint *local_8;
  
  if ((DAT_00bb4ab8 != *param_1) || (DAT_00bb4abc != param_1[1])) {
    if (DAT_00bb4ab8 != 0 || DAT_00bb4abc != 0) {
      TaxiMap_EndInteractFreePaths();
    }
    DAT_00bb4aa8 = 0;
    uVar3 = 0;
    do {
      *(undefined4 *)((int)&DAT_00bb4a88 + uVar3) = *(undefined4 *)(param_3 + uVar3);
      *(undefined4 *)((int)&DAT_00bb4a8c + uVar3) = *(undefined4 *)(param_3 + 4 + uVar3);
      uVar3 = uVar3 + 8;
    } while (uVar3 < 0x20);
    if ((param_2 < 0) || (DAT_00c0d6c4 < param_2)) {
      DAT_00bb4a80 = 0;
    }
    else {
      DAT_00bb4a80 = *(int *)(DAT_00c0d6c0 + param_2 * 4);
    }
    puVar6 = &DAT_00bb3a6c;
    param_3 = 0x100;
    do {
      if (*puVar6 != 0) {
        uVar3 = 0;
        do {
          TaxiMap_BucketDeletingDtor(0);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *puVar6);
      }
      *puVar6 = 0;
      puVar6 = puVar6 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    iVar5 = 0;
    iVar4 = 0;
    if (0 < DAT_00c0d5a4) {
      iVar7 = DAT_00c0d5a0;
      do {
        if ((iVar4 < 0) || (iVar5 = iVar7, DAT_00c0d5a4 <= iVar4)) {
          iVar5 = 0;
        }
        if (*(int *)(iVar5 + 4) == *(int *)(DAT_00bb4a80 + 4)) break;
        iVar4 = iVar4 + 1;
        iVar7 = iVar7 + 0x34;
      } while (iVar4 < DAT_00c0d5a4);
    }
    if (iVar4 != DAT_00c0d5a4) {
      DAT_00b73a28 = *(float *)(iVar5 + 0x28);
      DAT_00b73a2c = *(float *)(iVar5 + 0x24);
      DAT_00b73a30 = *(float *)(iVar5 + 0x30);
      DAT_00b73a34 = *(float *)(iVar5 + 0x2c);
      if ((DAT_00b73a34 - DAT_00b73a2c != DAT_007ffd74) &&
         (DAT_00b73a30 - DAT_00b73a28 != DAT_007ffd74)) {
        local_c = 1;
        local_8 = &DAT_00bb4a88;
        local_10 = 4;
        do {
          param_3 = 0;
          do {
            uVar8 = __allshl();
            iVar5 = DAT_00bb4aa8;
            fVar1 = DAT_00b73a30;
            uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
            if (((((*local_8 & (uint)uVar8) != 0 || (local_8[1] & uVar3) != 0) &&
                 (iVar4 = local_c + param_3, -1 < iVar4)) && (iVar4 <= DAT_00c0d6c4)) &&
               (iVar4 = *(int *)(DAT_00c0d6c0 + iVar4 * 4), iVar4 != 0)) {
              if (((*(int *)(iVar4 + 4) != *(int *)(DAT_00bb4a80 + 4)) ||
                  (DAT_00b73a34 < *(float *)(iVar4 + 8))) ||
                 ((*(float *)(iVar4 + 8) < DAT_00b73a2c ||
                  ((DAT_00b73a30 < *(float *)(iVar4 + 0xc) ||
                   (*(float *)(iVar4 + 0xc) < DAT_00b73a28)))))) {
                *local_8 = ~(uint)uVar8 & *local_8;
                local_8[1] = ~uVar3 & local_8[1];
              }
              else {
                (&DAT_00bb4f10)[DAT_00bb4aa8 * 8] = iVar4;
                (&DAT_00bb4f14)[iVar5 * 8] =
                     (fVar1 - *(float *)(iVar4 + 0xc)) / (DAT_00b73a34 - DAT_00b73a2c);
                (&DAT_00bb4f18)[iVar5 * 8] =
                     (*(float *)(iVar4 + 8) - DAT_00b73a2c) / (DAT_00b73a30 - DAT_00b73a28);
                cVar2 = TaxiMap_NodesLinked();
                iVar5 = DAT_00bb4aa8;
                if (cVar2 == '\0') {
                  (&DAT_00bb4f1c)[DAT_00bb4aa8 * 0x20] = 1;
                }
                else {
                  (&DAT_00bb4f1c)[DAT_00bb4aa8 * 0x20] = 0;
                }
                (&DAT_00bb4f24)[iVar5 * 8] = 0;
                (&DAT_00bb4f20)[iVar5 * 8] = 999999;
                (&DAT_00bb4f28)[iVar5 * 8] = 999999;
                (&DAT_00bb4f1d)[iVar5 * 0x20] = 0;
                (&DAT_00bb4f2c)[iVar5 * 8] = 0x4cbebc20;
                DAT_00bb4aa8 = DAT_00bb4aa8 + 1;
              }
            }
            param_3 = param_3 + 1;
          } while (param_3 < 0x40);
          local_8 = local_8 + 2;
          local_c = local_c + 0x40;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        if ((DAT_00bb4aa8 != 0) && (cVar2 = TaxiMap_LoadTaximapBlp(), cVar2 != '\0')) {
          TaxiMapFrame_BuildCurrentRoutes();
          GameUI_SetInteractGuid(DAT_00bb4a70);
          DAT_00bb4ab8 = *param_1;
          DAT_00bb4abc = param_1[1];
          iVar5 = 0;
          if (0 < DAT_00bb4aa8) {
            do {
              TaxiPath_RebuildLinesForNode();
              iVar5 = iVar5 + 1;
            } while (iVar5 < DAT_00bb4aa8);
          }
          FrameScript_SignalEvent();
          TutorialTimer_ScheduleOrPopup();
          return;
        }
        DAT_00bb4aa8 = 0;
      }
    }
  }
  return;
}

