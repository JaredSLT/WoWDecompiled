
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillDoubles_8015b8MinusMantissa_802700(int param_1,uint param_2,int *param_3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_10;
  uint local_8;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = param_3[1];
      uVar4 = uVar3 >> 8 & 0xff;
      uVar6 = uVar3 >> 0x10 & 0xff;
      iVar2 = (uVar3 >> 0x18) - 4;
      uVar7 = uVar6 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (uVar3 >> 0x18) + 0xb8;
      }
      local_8 = uVar4 - 0x18;
      if ((int)uVar7 < 0) {
        uVar7 = uVar6 + 200;
      }
      uVar6 = (uVar3 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar4 + 0xd4;
      }
      if ((int)uVar6 < 0) {
        uVar6 = (uVar3 & 0xff) + 0xd8;
      }
      uVar3 = ((iVar2 << 8 | uVar7) << 8 | local_8) << 8 | uVar6;
      iVar9 = *param_3 +
              ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar7) >> 0x1e | *(uint *)(&DAT_00802700 + uVar7) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar6) ^
              (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
      param_3[1] = uVar3;
      uVar8 = uVar3 >> 8 & 0xff;
      iVar2 = (uVar3 >> 0x18) - 4;
      uVar4 = uVar3 >> 0x10 & 0xff;
      *param_3 = iVar9;
      uVar7 = uVar4 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (uVar3 >> 0x18) + 0xb8;
      }
      local_8 = uVar8 - 0x18;
      if ((int)uVar7 < 0) {
        uVar7 = uVar4 + 200;
      }
      uVar3 = (uVar6 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar8 + 0xd4;
      }
      if ((int)uVar3 < 0) {
        uVar3 = (uVar6 & 0xff) + 0xd8;
      }
      iVar5 = ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar7) >> 0x1e | *(uint *)(&DAT_00802700 + uVar7) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar3) ^
              (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2)) +
              iVar9;
      dVar1 = (double)(CONCAT44(iVar9,iVar5) & 0xfffffffffffff | 0x3ff0000000000000) - _DAT_008015b8
      ;
      *param_3 = iVar5;
      param_3[1] = ((iVar2 << 8 | uVar7) << 8 | local_8) << 8 | uVar3;
      *(double *)(param_1 + local_10 * 8) = dVar1;
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return;
}

