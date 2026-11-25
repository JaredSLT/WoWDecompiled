
void __fastcall TaxiMap_AppendPath4(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  bool bVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  uVar10 = 0x90;
  uVar9 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar9,uVar10);
  iVar2 = (&DAT_00bb4f10)[param_1 * 8];
  if ((((iVar2 != 0) && (iVar4 != 0)) &&
      (uVar5 = (uint)*(byte *)(*(int *)(iVar4 + 0x110) + 0x78), (int)uVar5 <= DAT_00c0dd40)) &&
     (iVar4 = *(int *)(DAT_00c0dd3c + uVar5 * 4), iVar4 != 0)) {
    iVar4 = *(int *)(iVar4 + 0xc);
    if (iVar4 == 3) {
      iVar4 = *(int *)(iVar2 + 0x38);
      if (((((iVar4 != 0x8b0) && (iVar4 != 0xdf6)) && (*(int *)(iVar2 + 0x3c) != 0x8b0)) &&
          (*(int *)(iVar2 + 0x3c) != 0xdf6)) ||
         (((iVar4 == 0xefd || (iVar4 == 0x21d)) || (*(int *)(iVar2 + 0x3c) == 0xefd))))
      goto LAB_004dbdf1;
      bVar7 = *(int *)(iVar2 + 0x3c) == 0x21d;
    }
    else {
      if (((iVar4 != 5) ||
          ((((iVar4 = *(int *)(iVar2 + 0x38), iVar4 != 0xefd && (iVar4 != 0x21d)) &&
            ((*(int *)(iVar2 + 0x3c) != 0xefd && (*(int *)(iVar2 + 0x3c) != 0x21d)))) ||
           ((iVar4 == 0x8b0 || (iVar4 == 0xdf6)))))) || (*(int *)(iVar2 + 0x3c) == 0x8b0))
      goto LAB_004dbdf1;
      bVar7 = *(int *)(iVar2 + 0x3c) == 0xdf6;
    }
    if (!bVar7) {
      return;
    }
  }
LAB_004dbdf1:
  uVar5 = (&DAT_00bb4f28)[param_2 * 8];
  iVar4 = uVar5 + 1;
  fVar8 = (float10)TaxiMap_PathLength();
  iVar2 = (&DAT_00bb4f24)[param_1 * 8];
  fVar1 = (float)(fVar8 + (float10)(float)(&DAT_00bb4f2c)[param_2 * 8]);
  if (iVar2 == 0) {
    uVar10 = SMem3_AllocThenZeroIfFlag8(iVar4 * 4,s_E__build_buildWoW_WoW_Source_Ui__0084af94,0x1c4,0);
    (&DAT_00bb4f24)[param_1 * 8] = uVar10;
    uVar6 = 0;
    (&DAT_00bb4f1d)[param_1 * 0x20] = 1;
    if (uVar5 != 0) {
      do {
        *(undefined4 *)((&DAT_00bb4f24)[param_1 * 8] + uVar6 * 4) =
             *(undefined4 *)((&DAT_00bb4f24)[param_2 * 8] + uVar6 * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    *(undefined4 *)((&DAT_00bb4f24)[param_1 * 8] + uVar6 * 4) =
         *(undefined4 *)(&DAT_00bb4f10)[param_1 * 8];
    (&DAT_00bb4f28)[param_1 * 8] = iVar4;
    iVar2 = (&DAT_00bb4f20)[param_2 * 8];
    (&DAT_00bb4f2c)[param_1 * 8] = fVar1;
    uVar5 = 0;
    bVar7 = DAT_00bb4aa8 != 0;
    (&DAT_00bb4f20)[param_1 * 8] = iVar2 + param_3;
    if (bVar7) {
      do {
        iVar2 = *(int *)(&DAT_00bb4f10)[param_1 * 8];
        cVar3 = TaxiMap_NodesLinked();
        if (cVar3 != '\0') {
          TaxiMap_AppendPath4(*(undefined4 *)
                        (*(int *)(&DAT_00b7365c + (iVar2 * 0x100 + extraout_EDX_00) * 4) + 0xc));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_00bb4aa8);
    }
  }
  else if (fVar1 < (float)(&DAT_00bb4f2c)[param_1 * 8]) {
    if (iVar2 != 0) {
      SMem3_FreeLockedAlways1(iVar2,s_delete___0082e204,0xffffffff,0);
    }
    uVar10 = SMem3_AllocThenZeroIfFlag8(iVar4 * 4,s_E__build_buildWoW_WoW_Source_Ui__0084af94,0x1a7,0);
    (&DAT_00bb4f24)[param_1 * 8] = uVar10;
    uVar6 = 0;
    if (uVar5 != 0) {
      do {
        *(undefined4 *)((&DAT_00bb4f24)[param_1 * 8] + uVar6 * 4) =
             *(undefined4 *)((&DAT_00bb4f24)[param_2 * 8] + uVar6 * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    *(undefined4 *)((&DAT_00bb4f24)[param_1 * 8] + uVar6 * 4) =
         *(undefined4 *)(&DAT_00bb4f10)[param_1 * 8];
    (&DAT_00bb4f28)[param_1 * 8] = iVar4;
    (&DAT_00bb4f20)[param_1 * 8] = (&DAT_00bb4f20)[param_2 * 8] + param_3;
    uVar5 = 0;
    bVar7 = DAT_00bb4aa8 != 0;
    (&DAT_00bb4f2c)[param_1 * 8] = fVar1;
    if (bVar7) {
      do {
        iVar2 = *(int *)(&DAT_00bb4f10)[param_1 * 8];
        cVar3 = TaxiMap_NodesLinked();
        if (cVar3 != '\0') {
          TaxiMap_AppendPath4(*(undefined4 *)
                        (*(int *)(&DAT_00b7365c + (iVar2 * 0x100 + extraout_EDX) * 4) + 0xc));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_00bb4aa8);
      return;
    }
  }
  return;
}

