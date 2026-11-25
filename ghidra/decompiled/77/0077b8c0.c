
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleEditBox_LayoutTextFrames(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    thunk_CLayoutFrame_ReleaseAnchors();
    (**(code **)(*(int *)(*(int *)(param_1 + 0x328) + 0x24) + 0x14))
              ((*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x68)) /
               *(float *)(param_1 + 0x7c) -
               (*(float *)(param_1 + 0x3f4) + *(float *)(param_1 + 0x3ec)));
    piVar1 = (int *)(*(int *)(param_1 + 0x328) + 0x24);
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      (**(code **)(*piVar1 + 0x18))
                ((*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 100)) /
                 *(float *)(param_1 + 0x7c) -
                 (*(float *)(param_1 + 0x3f0) + *(float *)(param_1 + 1000)));
    }
    else {
      (**(code **)(*piVar1 + 0x18))(0);
    }
    CLayoutFrame_SetPoint(0,param_1 + 0x24,0,*(undefined4 *)(param_1 + 0x3ec),-*(float *)(param_1 + 0x3f0),1)
    ;
    fVar5 = (float10)FontString_ReturnE4OrStoreLineH(1);
    fVar2 = (float)fVar5;
    uVar4 = 0;
    do {
      thunk_CLayoutFrame_ReleaseAnchors();
      if (uVar4 == 1) {
        if (*(int *)(param_1 + 0x350) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x350) + 0x24;
        }
        CLayoutFrame_SetPoint(2,iVar3,8,0,0,1);
        if (*(int *)(param_1 + 0x358) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x358) + 0x24;
        }
        CLayoutFrame_SetPoint(6,iVar3,0,0,0,1);
        CLayoutFrame_RefreshOrDefer(0);
      }
      else {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x350 + uVar4 * 4) + 0x24) + 0x18))(fVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 3);
    if (*(int *)(param_1 + 0x3d4) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x3d4) + 0x24) + 0x18))(fVar2);
    }
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_0080306c / (fVar5 * (float10)_DAT_007ffd68))
                                 );
    thunk_CLayoutFrame_ReleaseAnchors();
    (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x24) + 0x14))((float)fVar5);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x24) + 0x18))(fVar2);
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 7;
  }
  return;
}

