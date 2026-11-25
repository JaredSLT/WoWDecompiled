
void __fastcall
CGxDevice_CopyFiveStreamsThenLoadDecl(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,int param_7,undefined4 *param_8,int param_9,undefined4 *param_10,
            int param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x1;
  if (param_2 == (undefined4 *)0x0) goto LAB_0058a4f2;
  if (param_4 == (undefined4 *)0x0) {
    if (param_6 == (undefined4 *)0x0) {
      if (param_8 == (undefined4 *)0x0) {
        if (param_10 == (undefined4 *)0x0) {
          local_8 = param_10;
        }
      }
      else {
        local_8 = (undefined4 *)&DAT_0000000a;
        if (param_10 != (undefined4 *)0x0) {
          local_8 = (undefined4 *)0xb;
        }
      }
    }
    else if (param_8 == (undefined4 *)0x0) {
      if (param_10 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)&DAT_00000007;
      }
    }
    else if (param_10 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)&DAT_00000008;
    }
    else if ((param_8 != (undefined4 *)0x0) && (param_10 != (undefined4 *)0x0)) {
      local_8 = (undefined4 *)&DAT_00000009;
    }
    goto LAB_0058a4f2;
  }
  if (param_6 == (undefined4 *)0x0) {
    if ((param_8 == (undefined4 *)0x0) && (param_10 == (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x1;
      goto LAB_0058a4f2;
    }
LAB_0058a457:
    if ((param_8 != (undefined4 *)0x0) && (param_10 == (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x3;
      goto LAB_0058a4f2;
    }
    if (param_6 != (undefined4 *)0x0) goto LAB_0058a46f;
LAB_0058a484:
    if ((param_8 != (undefined4 *)0x0) && (param_10 != (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x5;
      goto LAB_0058a4f2;
    }
    if (param_6 == (undefined4 *)0x0) goto LAB_0058a4f2;
  }
  else {
    if ((param_8 == (undefined4 *)0x0) && (param_10 == (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x2;
      goto LAB_0058a4f2;
    }
    if (param_6 == (undefined4 *)0x0) goto LAB_0058a457;
LAB_0058a46f:
    if ((param_8 != (undefined4 *)0x0) && (param_10 == (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x4;
      goto LAB_0058a4f2;
    }
    if (param_6 == (undefined4 *)0x0) goto LAB_0058a484;
  }
  if ((param_8 != (undefined4 *)0x0) && (param_10 != (undefined4 *)0x0)) {
    local_8 = (undefined4 *)0x6;
  }
LAB_0058a4f2:
  local_24 = param_1;
  local_10 = param_2;
  uVar1 = IndexedTable_DwordOrSErr57();
  local_18 = uVar1;
  local_38 = thunk_GxPoolSlot_ResizeStoreDims(param_1);
  iVar2 = CGxDevice_CallVfuncA8();
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_20 = 0;
  local_40 = 0;
  local_3c = 0;
  local_48 = 0;
  local_44 = 0;
  local_1c = iVar2;
  iVar3 = GxFormatTable_ReturnCell();
  local_c = (undefined4 *)(iVar3 + iVar2);
  if (param_4 == (undefined4 *)0x0) {
    puVar4 = &local_54;
  }
  else {
    iVar3 = GxFormatTable_ReturnCell();
    puVar4 = (undefined4 *)(iVar3 + iVar2);
  }
  local_28 = -(uint)(param_4 != (undefined4 *)0x0) & uVar1;
  if (param_6 == (undefined4 *)0x0) {
    local_14 = &local_20;
  }
  else {
    iVar3 = GxFormatTable_ReturnCell();
    local_14 = (undefined4 *)(iVar3 + iVar2);
  }
  local_2c = -(uint)(param_6 != (undefined4 *)0x0) & uVar1;
  if (param_8 == (undefined4 *)0x0) {
    puVar8 = &local_40;
  }
  else {
    iVar2 = GxFormatTable_ReturnCell();
    puVar8 = (undefined4 *)(iVar2 + local_1c);
  }
  local_30 = -(uint)(param_8 != (undefined4 *)0x0) & uVar1;
  if (param_10 == (undefined4 *)0x0) {
    puVar7 = &local_48;
  }
  else {
    iVar2 = GxFormatTable_ReturnCell();
    puVar7 = (undefined4 *)(iVar2 + local_1c);
  }
  local_34 = -(uint)(param_10 != (undefined4 *)0x0) & local_18;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_54;
    param_5 = 0;
  }
  if (param_6 == (undefined4 *)0x0) {
    param_6 = &local_20;
    param_7 = 0;
  }
  if (param_8 == (undefined4 *)0x0) {
    param_8 = &local_40;
    param_9 = 0;
  }
  puVar6 = param_10;
  if (param_10 == (undefined4 *)0x0) {
    puVar6 = &local_48;
    param_11 = 0;
  }
  if (local_24 != 0) {
    local_1c = local_24;
    param_10 = puVar4;
    do {
      *local_c = *local_10;
      local_c[1] = local_10[1];
      local_c[2] = local_10[2];
      local_c = (undefined4 *)((int)local_c + local_18);
      local_10 = (undefined4 *)((int)local_10 + param_3);
      *param_10 = *param_4;
      param_10[1] = param_4[1];
      param_10[2] = param_4[2];
      param_10 = (undefined4 *)((int)param_10 + local_28);
      param_4 = (undefined4 *)((int)param_4 + param_5);
      iVar2 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar2 + 0x1c) == 1) {
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)param_6 + 3),*(undefined1 *)param_6)
                                  ,*(undefined1 *)((int)param_6 + 1)),
                         *(undefined1 *)((int)param_6 + 2));
      }
      else {
        uVar5 = *param_6;
      }
      *local_14 = uVar5;
      local_14 = (undefined4 *)((int)local_14 + local_2c);
      param_6 = (undefined4 *)((int)param_6 + param_7);
      *puVar8 = *param_8;
      uVar1 = local_30;
      puVar8[1] = param_8[1];
      param_8 = (undefined4 *)((int)param_8 + param_9);
      puVar8 = (undefined4 *)((int)puVar8 + uVar1);
      *puVar7 = *puVar6;
      uVar1 = local_34;
      puVar7[1] = puVar6[1];
      puVar7 = (undefined4 *)((int)puVar7 + uVar1);
      puVar6 = (undefined4 *)((int)puVar6 + param_11);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    local_1c = 0;
  }
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  return;
}

