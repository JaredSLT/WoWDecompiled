
undefined4 __thiscall Tga_EncodeRleRow(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  char local_18;
  byte *local_14;
  byte *local_10;
  byte *local_8;
  
  local_10 = (byte *)*param_2;
  uVar1 = (uint)*(ushort *)(param_1 + 0x14);
  local_14 = (byte *)0x0;
  pbVar7 = (byte *)*param_3;
  do {
    if (uVar1 == 0) {
      *param_2 = local_10;
      *param_3 = pbVar7;
      return 1;
    }
    iVar2 = Tga_RunLength(local_10,uVar1);
    if (iVar2 < 2) {
      if ((local_14 == (byte *)0x0) || (*local_14 == 0x7f)) {
        *pbVar7 = 0;
        local_8 = pbVar7 + 1;
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        local_14 = pbVar7;
      }
      else {
        *local_14 = *local_14 + 1;
        local_8 = pbVar7;
      }
      uVar5 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + uVar5;
      if ((uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14) * uVar5 <=
          *(uint *)(param_1 + 0x3c)) {
        return 0;
      }
      pbVar7 = local_10;
      pbVar6 = local_8;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar7;
        pbVar7 = pbVar7 + 4;
        pbVar6 = pbVar6 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar6 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar6 = pbVar6 + 1;
      }
      iVar3 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      local_8 = local_8 + iVar3;
      uVar1 = uVar1 - 1;
    }
    else {
      iVar3 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + iVar3 + 1;
      local_14 = (byte *)0x0;
      if ((uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14) * iVar3 <=
          *(uint *)(param_1 + 0x3c)) {
        return 0;
      }
      local_18 = (char)iVar2;
      *pbVar7 = local_18 - 1U | 0x80;
      uVar4 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      pbVar6 = local_10;
      pbVar8 = pbVar7 + 1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar6;
        pbVar6 = pbVar6 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar8 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar8 = pbVar8 + 1;
      }
      iVar3 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      local_8 = pbVar7 + 1 + iVar3;
      iVar3 = iVar3 * iVar2;
      uVar1 = uVar1 - iVar2;
    }
    local_10 = local_10 + iVar3;
    pbVar7 = local_8;
  } while( true );
}

