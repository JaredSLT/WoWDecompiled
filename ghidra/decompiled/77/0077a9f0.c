
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleEditBox_CreateCandidateFrame(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  float10 fVar5;
  float local_8;
  
  if (*(int *)((int)param_1 + 0x3e0) == 0) {
    local_8 = param_1;
    fVar5 = (float10)FontString_ReturnE4OrStoreLineH(1);
    local_8 = (float)fVar5;
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x378,s_E__build_buildWoW_ENGINE_Source__00879a90,0x1b2,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CSimpleMessageFrame_Construct(0);
    }
    *(undefined4 *)((int)param_1 + 0x3e0) = uVar2;
    CSimpleFrame_SetStrataC0(8);
    CSimpleFontString_BindFontParent(*(undefined4 *)((int)param_1 + 0x324));
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x3e0) + 0x344);
    puVar4 = (uint *)(iVar1 + 0x38);
    uVar3 = *(uint *)(iVar1 + 0x54) & 0xfffffff9 | 1;
    if ((uVar3 != *(uint *)(iVar1 + 0x54)) || ((*puVar4 & 0x200) == 0)) {
      *(uint *)(iVar1 + 0x54) = uVar3;
      *puVar4 = *puVar4 | 0x202;
    }
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x3e0) + 0x24) + 0x14))(local_8 * _DAT_00801624);
    if (*(int *)((int)param_1 + 0x3d4) == 0) {
      if (*(int *)((int)param_1 + 0x350) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)((int)param_1 + 0x350) + 0x24;
      }
    }
    else {
      iVar1 = *(int *)((int)param_1 + 0x3d4) + 0x24;
    }
    CLayoutFrame_SetPoint(6,iVar1,0,0,0,1);
    *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x348) = 0;
    CSimpleMessageFrame_SetInsertModeThenLayout(0);
    iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar1 != 0) {
      CSimpleTexture_ConstructFullQuad(*(undefined4 *)((int)param_1 + 0x3e0),0,1);
    }
    local_8 = -2.9824748e+38;
    CSimpleFrame_SetSolidTextureCC(&local_8);
    if (*(int *)((int)param_1 + 0x3e0) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)((int)param_1 + 0x3e0) + 0x24;
    }
    SetAllPoints(iVar1,1);
    iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CSimpleTexture_ConstructFullQuad(*(undefined4 *)((int)param_1 + 0x3e0),2,1);
    }
    *(undefined4 *)((int)param_1 + 0x3e4) = uVar2;
    local_8 = -NAN;
    CSimpleFrame_SetSolidTextureCC(&local_8);
  }
  return;
}

