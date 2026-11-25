
void __fastcall M2Model_FlushDueNodesAt140(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x140);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while ((uVar2 = uVar1, (uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    if (*(uint *)(uVar2 + 0x18) <= DAT_00c7b2c0) {
      if (*(char *)(uVar2 + 0x1c) == '\0') {
        *(undefined1 *)(uVar2 + 0x1c) = 1;
        CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
      }
      M2Model_StoreField1d8Or50(1);
      M2Model_LinkOrUnlinkAt44(1);
      local_44 = *(undefined4 *)(uVar2 + 8);
      local_40 = *(undefined4 *)(uVar2 + 0xc);
      local_3c = *(undefined4 *)(uVar2 + 0x10);
      local_74 = 0x3f800000;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0x3f800000;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0x3f800000;
      local_48 = 0;
      local_38 = 0x3f800000;
      local_10 = local_44;
      local_c = local_40;
      local_8 = local_3c;
      M2Model_StoreMatrixAtBc(&local_74);
    }
  }
  return;
}

