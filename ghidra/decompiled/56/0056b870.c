
void __thiscall DBCache_Wdb8_ApplyRecords(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  uint local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint *local_c;
  int local_8;
  
  local_8 = param_1;
  if ((char)param_3 == '\0') {
    TheByteReader((int)&param_3 + 3);
    if (param_3._3_1_ == '\0') {
      return;
    }
  }
  else {
    param_3._3_1_ = '\x01';
  }
  do {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    TheByteReader_Read16();
    uVar5 = local_10;
    local_2c[0] = local_1c;
    local_2c[1] = local_18;
    bVar9 = (byte)(local_10 >> 8);
    local_2c[2] = local_14;
    local_2c[3] = local_10;
    local_c = (uint *)((((local_10 & 0x7f) << 8 | (uint)bVar9) << 8 | local_10 >> 0x10 & 0xff) << 8
                      | local_10 >> 0x18);
    uVar6 = local_10._2_2_;
    if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
      puVar4 = *(uint **)(*(int *)(param_1 + 0x1c) +
                          (*(uint *)(param_1 + 0x24) & (uint)local_c) * 0xc + 8);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      while ((((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0))) {
        if ((uint *)*puVar4 == local_c) {
          iVar7 = 4;
          bVar12 = true;
          puVar10 = puVar4 + 5;
          puVar11 = local_2c;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            bVar12 = *puVar10 == *puVar11;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          } while (bVar12);
          if (bVar12) goto LAB_0056b9ee;
        }
        iVar7 = WardenCachedModule_ExplicitLinkOrEmbedded(puVar4);
        puVar4 = *(uint **)(iVar7 + 4);
        uVar6 = local_10._2_2_;
      }
    }
    uVar3 = local_14;
    uVar2 = local_18;
    uVar1 = local_1c;
    uVar8 = (((uVar5 & 0x7f) << 8 | (uint)bVar9) << 8 | (uint)(byte)uVar6) << 8 |
            (uint)(byte)((ushort)uVar6 >> 8);
    puVar4 = (uint *)WardenCachedModule_HashInsertPast13(uVar8,0,0);
    *puVar4 = uVar8;
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar3;
    puVar4[8] = uVar5;
LAB_0056b9ee:
    local_c = puVar4;
    WardenClient_ReadByteRecord(param_2);
    *(undefined1 *)(puVar4 + 0xf) = 1;
    puVar4[0xb] = local_1c;
    puVar4[0xc] = local_18;
    puVar4[0xd] = local_14;
    puVar4[0xe] = local_10;
    *(undefined1 *)((int)puVar4 + 0x4d) = 1;
    uVar5 = puVar4[0x12];
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      uVar1 = *(uint *)(uVar5 + 4);
      (**(code **)(uVar5 + 8))(*(undefined4 *)(uVar5 + 0x18),1);
      uVar5 = uVar1;
      puVar4 = local_c;
    }
    while ((uVar5 = puVar4[0x12], (uVar5 & 1) == 0 && (uVar5 != 0))) {
      DBCache_Wdb8_UnlinkHead();
      SMem3_FreeLockedAlways1(uVar5,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
    }
    *(undefined1 *)((int)puVar4 + 0x4d) = 0;
    param_3._3_1_ = param_3._3_1_ + -1;
    param_1 = local_8;
    if (param_3._3_1_ == '\0') {
      return;
    }
  } while( true );
}

