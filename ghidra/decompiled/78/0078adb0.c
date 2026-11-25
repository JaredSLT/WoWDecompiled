
void __thiscall CSimpleHTML_AddFontStringContent(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar2 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = CSimpleFontString_Construct(param_1,2,1);
  }
  iVar3 = *(int *)(param_1 + 0x348);
  if (iVar3 == 0) {
    uVar10 = 0;
    uVar9 = 0;
    iVar3 = param_1 + 0x24;
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + 0x34c);
    uVar9 = 6;
  }
  CLayoutFrame_SetPoint(0,iVar3,uVar9,0,uVar10,1);
  iVar3 = *(int *)(iVar2 + 0x24);
  fVar8 = (float10)(**(code **)(*(int *)(param_1 + 0x24) + 0x1c))();
  (**(code **)(iVar3 + 0x14))((float)fVar8);
  param_3 = *(undefined4 *)(param_1 + 0x350 + param_3 * 4);
  iVar3 = thunk_FrameScript_BackdropDword1c();
  if (iVar3 == 0) {
    param_3 = *(undefined4 *)(param_1 + 0x350);
  }
  CSimpleFontString_BindFontParent(param_3);
  uVar1 = *(uint *)(iVar2 + 0x120);
  *(uint *)(iVar2 + 0x124) = *(uint *)(iVar2 + 0x124) & 0xfffffff8;
  uVar4 = (uVar1 ^ param_4) & 7 ^ uVar1;
  if ((uVar4 != uVar1) && (*(uint *)(iVar2 + 0x120) = uVar4, *(int *)(iVar2 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  *(uint *)(iVar2 + 0xd4) = *(uint *)(iVar2 + 0xd4) & 0xfffffffd;
  CSimpleFontString_SetText(param_2,1);
  *(int *)(param_1 + 0x348) = iVar2 + 0x24;
  fVar8 = (float10)HTEXTFONT_QuantizeByDeviceSpan(*(undefined4 *)(iVar2 + 0xf4));
  *(float *)(param_1 + 0x34c) = (float)-fVar8;
  piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUCONTENTNODE___0087a948,0xfffffffe,8);
  if (piVar5 == (int *)0x0) {
    piVar7 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x340);
  }
  else {
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar7 = piVar5;
  }
  if (*piVar5 != 0) {
    uVar1 = piVar5[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar6 = (int *)((int)piVar5 + (uVar1 - *(int *)(*piVar5 + 4)));
    }
    else {
      piVar6 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar6 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar3 = *(int *)(param_1 + 0x340);
  *piVar5 = iVar3;
  piVar5[1] = *(int *)(iVar3 + 4);
  *(int **)(iVar3 + 4) = piVar7;
  *(int **)(param_1 + 0x340) = piVar5;
  iVar3 = SStr_FindSubstrCmpN();
  piVar7[3] = iVar2;
  piVar7[2] = (uint)(iVar3 != 0);
  return;
}

