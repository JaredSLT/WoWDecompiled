
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FrameStack_ApplySavedPointAndSize(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < param_2) {
    CSimpleFrame_SetLevelC4(param_2,1);
  }
  if (((*(uint *)(param_1 + 0xb4) & 0x100) != 0) && ((param_3 != 0 || (param_4 != 0)))) {
    thunk_CLayoutFrame_ReleaseAnchors();
    uVar1 = *(undefined4 *)(param_1 + 0xa0);
    uVar5 = 1;
    fVar3 = (float10)GetScreenWidth_LoadAspectTimes075(1);
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_4 / (fVar3 * (float10)_DAT_007ffd68)));
    fVar4 = (float)fVar3;
    fVar3 = (float10)GetScreenWidth_LoadAspectTimes075(fVar4);
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_3 / (fVar3 * (float10)_DAT_007ffd68)));
    CLayoutFrame_SetPoint(0,uVar1,0,(float)fVar3,fVar4,uVar5);
    CSimpleFrame_SetFlagMaskB4(0x1000,1);
  }
  if ((*(uint *)(param_1 + 0xb4) & 0x200) == 0) goto LAB_0049070b;
  if (param_5 == 0) {
    if (param_6 == 0) goto LAB_0049070b;
LAB_004906d1:
    iVar2 = *(int *)(param_1 + 0x24);
    fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_6 / (fVar3 * (float10)_DAT_007ffd68)));
    (**(code **)(iVar2 + 0x18))((float)fVar3);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    fVar3 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar3 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_5 / (fVar3 * (float10)_DAT_007ffd68)));
    (**(code **)(iVar2 + 0x14))((float)fVar3);
    if (param_6 != 0) goto LAB_004906d1;
  }
  CSimpleFrame_SetFlagMaskB4(0x1000,1);
LAB_0049070b:
  CLayoutFrame_RefreshOrDefer(1);
  return;
}

