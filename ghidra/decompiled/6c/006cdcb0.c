
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGx_AllocSlotTexPow2Min8(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar3 = thunk_CGxDevice_ReturnPtr23c();
  iVar6 = (-(uint)(*(int *)(iVar3 + 0x70) != 0) & 0xfffffffd) + 4;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,1,1,param_3);
  iVar3 = CGxDevice_Return2IfSlot58Without5c();
  local_18 = *param_2;
  param_3 = param_2[1];
  if (iVar3 == 0) {
    param_3 = 1;
    if (1 < (int)param_2[1]) {
      do {
        param_3 = param_3 * 2;
      } while ((int)param_3 < (int)param_2[1]);
    }
    local_18 = 1;
    if (1 < (int)*param_2) {
      do {
        local_18 = local_18 * 2;
      } while ((int)local_18 < (int)*param_2);
    }
  }
  iVar4 = thunk_CGxDevice_ReturnPtr23c();
  uVar5 = *(uint *)(iVar4 + 0x60 + iVar3 * 4);
  if ((int)uVar5 <= (int)param_3) {
    param_3 = uVar5;
  }
  if ((int)local_18 < (int)uVar5) {
    uVar5 = local_18;
  }
  if (param_3 < 9) {
    param_3 = 8;
  }
  if (uVar5 < 9) {
    uVar5 = 8;
  }
  if ((uVar5 != param_1[1]) || (param_3 != param_1[2])) {
    if (*param_1 != 0) {
      CGxDevice_VtableBcIfPtr();
      *param_1 = 0;
    }
    CGxDevice_AllocTexB4OrErr57(param_3,0,iVar6,iVar6,local_10,0,RetPop24_2,param_1);
    CGxDevice_CallVfunc54(0);
    CGxDevice_CopyField324_ReturnArg();
    PortraitButton_ForwardAt64(0);
    CGxDevice_ForwardArgAt6c();
    PortraitButton_ForwardAt64(local_14);
    CGxDevice_CallVfunc54(0);
  }
  param_1[3] = *param_2;
  uVar1 = param_2[1];
  param_1[1] = uVar5;
  param_1[2] = param_3;
  fVar2 = _DAT_007ff9d8 / (float)param_1[1];
  param_1[4] = uVar1;
  param_1[5] = (int)fVar2;
  param_1[6] = (int)(_DAT_007ff9d8 / (float)param_1[2]);
  return;
}

