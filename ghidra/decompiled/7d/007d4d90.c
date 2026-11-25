
int __fastcall TT_LoadCompositeUntilFlag20(int param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar7 = 0;
  local_8 = 0;
  do {
    iVar7 = iVar7 + 1;
    iVar8 = Outline_GrowRecArray32();
    if (iVar8 != 0) {
      return iVar8;
    }
    puVar11 = (uint *)(*(int *)(iVar2 + 0x4c) + local_8);
    puVar11[3] = 0;
    puVar11[2] = 0;
    uVar4 = Cursor20_ReadBe16OrZero();
    *(undefined2 *)(puVar11 + 1) = uVar4;
    uVar9 = Cursor20_ReadBe16OrZero();
    *puVar11 = uVar9 & 0xffff;
    if ((puVar11[1] & 1) == 0) {
      cVar3 = Cursor20_ReadU8OrZero();
      puVar11[2] = (int)cVar3;
      cVar3 = Cursor20_ReadU8OrZero();
      puVar11[3] = (int)cVar3;
    }
    else {
      sVar5 = Cursor20_ReadBe16OrZero();
      puVar11[2] = (int)sVar5;
      sVar5 = Cursor20_ReadBe16OrZero();
      puVar11[3] = (int)sVar5;
    }
    local_10 = 0;
    local_c = 0;
    uVar1 = (ushort)puVar11[1];
    uVar10 = 0x10000;
    uVar9 = 0x10000;
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x40) == 0) {
        if (-1 < (char)uVar1) goto LAB_007d4ea0;
        sVar6 = Cursor20_ReadBe16OrZero();
        sVar5 = Cursor20_ReadBe16OrZero();
        local_c = (int)sVar5 << 2;
        sVar5 = Cursor20_ReadBe16OrZero();
        local_10 = (int)sVar5 << 2;
      }
      else {
        sVar6 = Cursor20_ReadBe16OrZero();
      }
      uVar9 = (int)sVar6 << 2;
      sVar5 = Cursor20_ReadBe16OrZero();
      uVar10 = (int)sVar5 << 2;
    }
    else {
      sVar5 = Cursor20_ReadBe16OrZero();
      uVar10 = (int)sVar5 << 2;
      uVar9 = uVar10;
    }
LAB_007d4ea0:
    puVar11[5] = local_c;
    puVar11[6] = local_10;
    local_8 = local_8 + 0x20;
    puVar11[7] = uVar10;
    puVar11[4] = uVar9;
    if ((puVar11[1] & 0x20) == 0) {
      *(int *)(iVar2 + 0x48) = iVar7;
      return 0;
    }
  } while( true );
}

