
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillSignedDoubles_801628_802700(int param_1,uint param_2,int *param_3)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_10;
  uint local_8;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = param_3[1];
      uVar9 = uVar3 >> 0x10 & 0xff;
      uVar4 = uVar3 >> 8 & 0xff;
      iVar2 = (uVar3 >> 0x18) - 4;
      uVar6 = uVar9 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (uVar3 >> 0x18) + 0xb8;
      }
      local_8 = uVar4 - 0x18;
      if ((int)uVar6 < 0) {
        uVar6 = uVar9 + 200;
      }
      uVar9 = (uVar3 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar4 + 0xd4;
      }
      if ((int)uVar9 < 0) {
        uVar9 = (uVar3 & 0xff) + 0xd8;
      }
      uVar3 = ((iVar2 << 8 | uVar6) << 8 | local_8) << 8 | uVar9;
      iVar8 = *param_3 +
              ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar6) >> 0x1e | *(uint *)(&DAT_00802700 + uVar6) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar9) ^
              (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
      param_3[1] = uVar3;
      uVar7 = uVar3 >> 8 & 0xff;
      iVar2 = (uVar3 >> 0x18) - 4;
      uVar6 = uVar3 >> 0x10 & 0xff;
      *param_3 = iVar8;
      uVar4 = uVar6 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (uVar3 >> 0x18) + 0xb8;
      }
      local_8 = uVar7 - 0x18;
      if ((int)uVar4 < 0) {
        uVar4 = uVar6 + 200;
      }
      uVar3 = (uVar9 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar7 + 0xd4;
      }
      if ((int)uVar3 < 0) {
        uVar3 = (uVar9 & 0xff) + 0xd8;
      }
      iVar5 = ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e | *(uint *)(&DAT_00802700 + uVar4) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar3) ^
              (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2)) +
              iVar8;
      dVar1 = (double)(CONCAT44(iVar8,iVar5) & 0xfffffffffffff | 0x3ff0000000000000);
      param_3[1] = ((iVar2 << 8 | uVar4) << 8 | local_8) << 8 | uVar3;
      *param_3 = iVar5;
      if (iVar8 < 0) {
        dVar1 = (double)_DAT_00801628 - dVar1;
      }
      else {
        dVar1 = dVar1 - (double)_DAT_00801628;
      }
      *(double *)(param_1 + local_10 * 8) = dVar1;
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return;
}

