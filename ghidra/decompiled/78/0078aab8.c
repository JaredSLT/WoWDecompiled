
/* WARNING: Removing unreachable block (ram,0x0078ac5b) */
/* WARNING: Removing unreachable block (ram,0x0078ac5e) */
/* WARNING: Removing unreachable block (ram,0x0078ac67) */
/* WARNING: Removing unreachable block (ram,0x0078ac83) */
/* WARNING: Removing unreachable block (ram,0x0078ac73) */
/* WARNING: Removing unreachable block (ram,0x0078ab80) */
/* WARNING: Removing unreachable block (ram,0x0078ac91) */
/* WARNING: Removing unreachable block (ram,0x0078acad) */
/* WARNING: Removing unreachable block (ram,0x0078ac9d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_0078a8db::switchdataD_0078aab8(int param_1,char *param_2)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  uint in_EAX;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_ESI;
  int iVar9;
  byte *unaff_EDI;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  
  pcVar4 = (char *)(in_EAX ^ 0xaa);
  iVar9 = unaff_ESI + 1;
  *unaff_EDI = (byte)in_EAX ^ 0xaa;
  pbVar15 = unaff_EDI + 2;
  bVar3 = (byte)pcVar4;
  unaff_EDI[1] = bVar3;
  *pcVar4 = *pcVar4 + bVar3;
  *param_2 = *param_2 + bVar3 + *param_2;
  bVar2 = false;
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_align_0087a9a4);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    FrameXML_LookupJustify(pbVar15,iVar9);
    bVar2 = true;
  }
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_width_0087a9b8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    fVar10 = (float10)SStr_ParseFloat10(pcVar4);
    fVar11 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar10 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar10 /
                                          (fVar11 * (float10)_DAT_007ffd68)));
    fStack_14 = (float)fVar10;
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_height_0087a9b0);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    fVar10 = (float10)SStr_ParseFloat10(pcVar4);
    fVar11 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar10 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar10 /
                                          (fVar11 * (float10)_DAT_007ffd68)));
    fStack_18 = (float)fVar10;
  }
  iVar9 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar9 == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = CSimpleTexture_ConstructFullQuad(param_1,2,1);
  }
  (**(code **)(*(int *)(iStack_10 + 0x24) + 0x14))(fStack_14);
  (**(code **)(*(int *)(iStack_10 + 0x24) + 0x18))(fStack_18);
  iVar9 = *(int *)(param_1 + 0x348);
  if (iVar9 == 0) {
    uVar13 = 0;
    uVar5 = 0;
    iVar9 = param_1 + 0x24;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x34c);
    uVar5 = 6;
  }
  CLayoutFrame_SetPoint(0,iVar9,uVar5,0,uVar13,1);
  uVar14 = 0;
  uVar12 = 0;
  uVar13 = DAT_00878cf0;
  uVar5 = StrCmpStride8ReturnValue(&DAT_0087a9ac);
  CSimpleTexture_LoadPathOrKeepCc(uVar5,uVar12,uVar13,uVar14);
  if (!bVar2) {
    fVar10 = (float10)(**(code **)(*(int *)(iStack_10 + 0x24) + 0x20))();
    *(float *)(param_1 + 0x34c) = (float)((float10)*(float *)(param_1 + 0x34c) - fVar10);
  }
  piVar6 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUCONTENTNODE___0087a948,0xfffffffe,8);
  piVar8 = (int *)0x0;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(param_1 + 0x340);
  }
  else {
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar8 = piVar6;
  }
  iVar9 = *piVar6;
  if (iVar9 != 0) {
    uVar1 = piVar6[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar7 = (int *)((int)piVar6 + (uVar1 - *(int *)(iVar9 + 4)));
    }
    else {
      piVar7 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar7 = iVar9;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar9 = *(int *)(param_1 + 0x340);
  *piVar6 = iVar9;
  piVar6[1] = *(int *)(iVar9 + 4);
  *(int **)(iVar9 + 4) = piVar8;
  *(int **)(param_1 + 0x340) = piVar6;
  piVar8[2] = 2;
  piVar8[3] = iStack_10;
  return;
}

