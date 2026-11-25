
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

void __fastcall CSimpleHTML_LoadTextureNode(int param_1)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_18;
  float local_14;
  int local_10;
  
  bVar2 = false;
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_align_0087a9a4);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    FrameXML_LookupJustify();
    bVar2 = true;
  }
  local_14 = 0.0;
  local_18 = 0.0;
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_width_0087a9b8);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    fVar9 = (float10)SStr_ParseFloat10(pcVar3);
    fVar10 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar9 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar9 / (fVar10 * (float10)_DAT_007ffd68))
                                 );
    local_14 = (float)fVar9;
  }
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_height_0087a9b0);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    fVar9 = (float10)SStr_ParseFloat10(pcVar3);
    fVar10 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar9 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar9 / (fVar10 * (float10)_DAT_007ffd68))
                                 );
    local_18 = (float)fVar9;
  }
  iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar4 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = CSimpleTexture_ConstructFullQuad(param_1,2,1);
  }
  (**(code **)(*(int *)(local_10 + 0x24) + 0x14))(local_14);
  (**(code **)(*(int *)(local_10 + 0x24) + 0x18))(local_18);
  iVar4 = *(int *)(param_1 + 0x348);
  if (iVar4 == 0) {
    uVar12 = 0;
    uVar5 = 0;
    iVar4 = param_1 + 0x24;
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0x34c);
    uVar5 = 6;
  }
  CLayoutFrame_SetPoint(0,iVar4,uVar5,0,uVar12,1);
  uVar13 = 0;
  uVar11 = 0;
  uVar12 = DAT_00878cf0;
  uVar5 = StrCmpStride8ReturnValue(&DAT_0087a9ac);
  CSimpleTexture_LoadPathOrKeepCc(uVar5,uVar11,uVar12,uVar13);
  if (!bVar2) {
    fVar9 = (float10)(**(code **)(*(int *)(local_10 + 0x24) + 0x20))();
    *(float *)(param_1 + 0x34c) = (float)((float10)*(float *)(param_1 + 0x34c) - fVar9);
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
  iVar4 = *piVar6;
  if (iVar4 != 0) {
    uVar1 = piVar6[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar7 = (int *)((int)piVar6 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar7 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar7 = iVar4;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar4 = *(int *)(param_1 + 0x340);
  *piVar6 = iVar4;
  piVar6[1] = *(int *)(iVar4 + 4);
  *(int **)(iVar4 + 4) = piVar8;
  *(int **)(param_1 + 0x340) = piVar6;
  piVar8[2] = 2;
  piVar8[3] = local_10;
  return;
}

