
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxFont_MeasureWrappedLineWidth(int param_1,char *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  int *in_EAX;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  char *unaff_EBX;
  undefined1 *unaff_EBP;
  char *unaff_ESI;
  int iVar11;
  char in_ZF;
  float10 fVar12;
  int unaff_retaddr;
  
  pcVar10 = (char *)(param_1 + -1);
  if (pcVar10 == (char *)0x0 || in_ZF != '\0') {
    *(char *)(param_1 + 0x5c72) = *(char *)(param_1 + 0x5c72) + (char)in_EAX;
    *pcVar10 = *pcVar10 + (char)in_EAX;
    *in_EAX = *in_EAX + (int)in_EAX;
    *(char *)(in_EAX + -0x1bdbdbdc) = (char)in_EAX[-0x1bdbdbdc] + (char)param_2;
    *(undefined1 **)(unaff_retaddr + -4) = unaff_EBP;
    *(char **)(unaff_retaddr + -0x30) = unaff_EBX;
    bVar7 = *(float *)(unaff_retaddr + 4) == DAT_007ffd74;
    *(char **)(unaff_retaddr + -0x34) = unaff_ESI;
    if ((bVar7) || ((*(byte *)(unaff_retaddr + 0x1c) & 4) != 0)) {
      *(undefined4 *)(unaff_retaddr + -0x3c) = 0x5c749a;
      fVar12 = (float10)CGxFont_Size24cOverScaleOrError();
      *(float *)(unaff_retaddr + 4) = (float)fVar12;
    }
    *(undefined4 *)(unaff_retaddr + -8) = 0;
    unaff_EBX = pcVar10;
    unaff_EBP = (undefined1 *)(unaff_retaddr + -4);
    unaff_ESI = param_2;
    if (DAT_007ffd74 < *(float *)(unaff_retaddr + 0x18)) {
      *(undefined4 *)(unaff_retaddr + -0x3c) = *(undefined4 *)(unaff_retaddr + 0x18);
      *(undefined4 *)(unaff_retaddr + -0x40) = 0x5c74bf;
      Float_PassOrTheTruncateItCalls();
      *(undefined4 *)(unaff_retaddr + -0x44) = 0x5c74ca;
      fVar12 = (float10)Crt_Step_2();
      *(float *)(unaff_retaddr + -8) = (float)fVar12;
      unaff_EBP = (undefined1 *)(unaff_retaddr + -4);
    }
  }
  if ((*(uint *)(unaff_EBX + 0x180) & 8) == 0) {
    if ((*(uint *)(unaff_EBX + 0x180) & 1) == 0) goto LAB_005c74f5;
    fVar1 = *(float *)(unaff_EBP + -4) + _DAT_00801628;
  }
  else {
    fVar1 = *(float *)(unaff_EBP + -4) + _DAT_0080306c;
  }
  *(float *)(unaff_EBP + -4) = fVar1;
LAB_005c74f5:
  fVar12 = (float10)Float_ReturnOrTruncateScaled();
  *(float *)(unaff_EBP + -0x20) = (float)fVar12;
  uVar8 = CGxFont_GetSizeField24c();
  *(undefined4 *)(unaff_EBP + -0x28) = uVar8;
  iVar11 = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = DAT_00c2b9a4;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  fVar12 = (float10)Crt_Step_2();
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  cVar3 = *unaff_ESI;
  *(float *)(unaff_EBP + 0xc) = (float)fVar12;
  *(char **)(unaff_EBP + -0x10) = unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + 0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 2;
  while (cVar3 != '\0') {
    iVar9 = CGxFont_ClassifyPipeOrNewline(0);
    *(int *)(unaff_EBP + -0x24) = iVar9;
    if (iVar9 == 2) {
      unaff_ESI = unaff_ESI + *(int *)(unaff_EBP + -0xc);
      *(float *)(unaff_EBP + 0x1c) = *(float *)(unaff_EBP + -0x20) + *(float *)(unaff_EBP + -4);
      iVar11 = (int)unaff_ESI - *(int *)(unaff_EBP + -0x10);
      break;
    }
    switch(iVar9) {
    case 0:
    case 1:
    case 4:
    case 5:
      break;
    default:
      iVar9 = CGxFont_FindOrRasterizeCharDesc();
      if (iVar9 != 0) {
        if (*(int *)(unaff_EBP + -0x18) == 0) {
          *(undefined4 *)(unaff_EBP + -0x14) = 0;
        }
        else {
          if ((unaff_EBP[0x20] & 0x10) == 0) {
            fVar12 = (float10)CGxFont_CacheKernAdvance();
          }
          else {
            fVar12 = (float10)CGxFont_CachedKernOrCenteredAdvance();
          }
          *(float *)(unaff_EBP + -0x14) = (float)fVar12;
        }
        iVar9 = CGxFont_CanBreakBetweenCodes();
        if (iVar9 != 0) {
          if ((**(char **)(unaff_EBP + 0x24) != '\0') || (iVar11 != 0)) {
            iVar11 = (int)unaff_ESI - *(int *)(unaff_EBP + -0x10);
          }
          fVar1 = *(float *)(unaff_EBP + -0x20);
          **(char **)(unaff_EBP + 0x24) = '\x01';
          *(float *)(unaff_EBP + 0x1c) = fVar1 + *(float *)(unaff_EBP + -4);
        }
        fVar12 = (float10)CGxFont_GlyphAdvanceOrBearing(*(undefined4 *)(unaff_EBP + 8));
        if ((float10)*(float *)(unaff_EBP + 0xc) <
            (float10)*(float *)(unaff_EBP + -0x14) + fVar12 + (float10)*(float *)(unaff_EBP + -4))
        goto LAB_005c7666;
        *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -8);
        *(float *)(unaff_EBP + -4) = *(float *)(unaff_EBP + -0x14) + *(float *)(unaff_EBP + -4);
        *(float *)(unaff_EBP + -0x20) = (float)fVar12;
      }
    }
    unaff_ESI = unaff_ESI + *(int *)(unaff_EBP + -0xc);
    cVar3 = *unaff_ESI;
  }
LAB_005c7666:
  *(undefined4 *)(unaff_EBP + -0x1c) = DAT_00c2b9a4;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  fVar1 = _DAT_007ff9d8 / (float)*(longlong *)(unaff_EBP + -0x1c);
  *(float *)(unaff_EBP + -4) = (*(float *)(unaff_EBP + -0x20) + *(float *)(unaff_EBP + -4)) * fVar1;
  *(float *)(unaff_EBP + 0x1c) = fVar1 * *(float *)(unaff_EBP + 0x1c);
  fVar12 = (float10)Float_ReturnOrTruncateScaled();
  *(float *)(unaff_EBP + -0x20) = (float)fVar12;
  uVar8 = CGxFont_GetSizeField24c();
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar8;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(float *)(unaff_EBP + 8) =
       *(float *)(unaff_EBP + -0x20) / (float)*(longlong *)(unaff_EBP + -0x1c);
  fVar1 = (*(float *)(unaff_EBP + -0x20) / (float)*(longlong *)(unaff_EBP + -0x1c)) *
          *(float *)(unaff_EBP + -4);
  if ((*(int *)(unaff_EBP + -0x24) == 2) || (*unaff_ESI == '\0')) {
    puVar5 = *(undefined4 **)(unaff_EBP + 0x18);
    **(float **)(unaff_EBP + 0x14) = fVar1;
    iVar11 = *(int *)(unaff_EBP + -0x10);
    piVar6 = *(int **)(unaff_EBP + 0x10);
    *puVar5 = unaff_ESI;
    *piVar6 = (int)unaff_ESI - iVar11;
    return;
  }
  if (iVar11 == 0) {
    **(byte **)(unaff_EBP + 0x24) = (byte)(*(uint *)(unaff_EBP + 0x20) >> 6) & 1;
    pfVar4 = *(float **)(unaff_EBP + 0x14);
    **(int **)(unaff_EBP + 0x10) = (int)unaff_ESI - *(int *)(unaff_EBP + -0x10);
    *pfVar4 = fVar1;
  }
  else {
    fVar1 = *(float *)(unaff_EBP + 0x1c);
    iVar9 = *(int *)(unaff_EBP + -0x10);
    fVar2 = *(float *)(unaff_EBP + 8);
    pfVar4 = *(float **)(unaff_EBP + 0x14);
    **(int **)(unaff_EBP + 0x10) = iVar11;
    unaff_ESI = (char *)(iVar11 + iVar9);
    *pfVar4 = fVar1 * fVar2;
  }
  cVar3 = *unaff_ESI;
  while (cVar3 != '\0') {
    uVar8 = KeyBinding_NextUtf8Codepoint();
    *(undefined4 *)(unaff_EBP + -8) = uVar8;
    iVar11 = Crt_iswspace();
    if (iVar11 == 0) break;
    pcVar10 = unaff_ESI + *(int *)(unaff_EBP + -0xc);
    unaff_ESI = unaff_ESI + *(int *)(unaff_EBP + -0xc);
    cVar3 = *pcVar10;
  }
  **(undefined4 **)(unaff_EBP + 0x18) = unaff_ESI;
  return;
}

