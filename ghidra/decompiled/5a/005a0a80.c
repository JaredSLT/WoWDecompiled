
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxDeviceD3d_LockConvertMipChain(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int *local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0080a140;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  local_20 = *(int **)(param_1 + 0x48);
  local_24 = 0;
  local_28 = (undefined4 *)(param_1 + 0x44);
  local_2c = (undefined4 *)(param_1 + 0x40);
  ExceptionList = &local_14;
  (*(code *)*local_28)(*(undefined4 *)(param_1 + 0x28),0,0,*local_2c,&local_30,&local_24);
  GfxTex_ShiftSizeToMipBase(param_1,&local_40,&local_3c,&local_38,&local_34);
  local_44 = local_38;
  do {
    iVar1 = local_38;
    if (local_38 == local_34) {
LAB_005a0b53:
      local_24 = 0;
      (*(code *)*local_28)(*(undefined4 *)(param_1 + 0x28),0,0,*local_2c,&local_30,&local_24);
      ExceptionList = local_14;
      return;
    }
    local_24 = 0;
    (*(code *)*local_28)(local_3c,0,local_38,*local_2c,&local_30,&local_24);
    if (-1 < *(char *)(param_1 + 0x3c)) {
      iVar2 = (**(code **)(*local_20 + 0x48))(local_20,iVar1 - local_44,&local_48);
      if (iVar2 < 0) {
        RetOnly_232(s_Gx___ERROR___Unable_to_get_mip_l_0085c780);
        goto LAB_005a0b53;
      }
      if ((DAT_00c0f474 & 1) == 0) {
        DAT_00c0f474 = DAT_00c0f474 | 1;
        DAT_00c0f464 = 0;
        DAT_00c0f468 = 0;
        _DAT_00c0f46c = 0;
        _DAT_00c0f470 = 0;
        Crt_AtexitMapOnexitResult(0x5a0d60);
      }
      bVar7 = (byte)iVar1;
      DAT_00c0f468 = *(int *)(param_1 + 8) >> (bVar7 & 0x1f);
      DAT_00c0f464 = *(int *)(param_1 + 4) >> (bVar7 & 0x1f);
      _DAT_00c0f46c = (*(int *)(param_1 + 0xc) >> (bVar7 & 0x1f)) + 1;
      _DAT_00c0f470 = (*(int *)(param_1 + 0x10) >> (bVar7 & 0x1f)) + 1;
      if ((int)local_3c <= (int)_DAT_00c0f46c) {
        _DAT_00c0f46c = local_3c;
      }
      if ((int)local_40 <= (int)_DAT_00c0f470) {
        _DAT_00c0f470 = local_40;
      }
      local_54 = DAT_00c0f464;
      local_58 = DAT_00c0f468;
      local_50 = _DAT_00c0f470;
      local_4c = _DAT_00c0f46c;
      iVar2 = (**(code **)(*local_48 + 0x34))(local_48,&local_60,&local_58,0x800);
      if (iVar2 < 0) {
        RetOnly_232(s_Gx___ERROR___Texture_lock_failur_0085c75c);
        (**(code **)(*local_48 + 8))(local_48);
        goto LAB_005a0b53;
      }
      local_8 = 0;
      iVar8 = DAT_00c0f464 * local_30 +
              local_24 +
              ((uint)(*(int *)(&DAT_00809cd0 + *(int *)(param_1 + 0x38) * 4) * DAT_00c0f468) >> 3);
      uVar3 = GxGlUploadTable_ReturnDword();
      uVar9 = local_5c;
      uVar10 = local_60;
      uVar4 = GxGlUploadTable_ReturnDword(local_5c,local_60,uVar3);
      iVar2 = local_30;
      uVar5 = Span_SubDword08Minus00(iVar8,local_30,uVar4);
      uVar6 = Span_SubDword0cMinus04(uVar5);
      Pair_StoreTwoDwords(uVar6,uVar5);
      Blp_CallConvertSlot(iVar8,iVar2,uVar4,uVar9,uVar10,uVar3);
      RetOnly_237();
      local_8 = 0xffffffff;
      (**(code **)(*local_48 + 0x38))(local_48);
      (**(code **)(*local_48 + 8))(local_48);
    }
    local_40 = local_40 >> 1;
    local_3c = local_3c >> 1;
    if (local_40 == 0) {
      local_40 = 1;
    }
    if (local_3c == 0) {
      local_3c = 1;
    }
    local_38 = iVar1 + 1;
  } while( true );
}

