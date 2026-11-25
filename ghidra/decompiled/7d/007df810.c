
int __fastcall CFF_ParseRealNibbles_DivFix(byte *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar6 = 0;
  bVar1 = false;
  bVar2 = false;
  local_8 = 0;
  iVar5 = 1;
  bVar4 = 4;
  while( true ) {
    while( true ) {
      if ((bVar4 != 0) && (param_1 = param_1 + 1, param_2 <= param_1)) {
        return 0;
      }
      bVar3 = bVar4 & 0x1f;
      bVar4 = 4 - bVar4;
      bVar3 = *param_1 >> bVar3 & 0xf;
      if (bVar3 != 0xe) break;
      bVar1 = true;
    }
    if (9 < bVar3) break;
    iVar6 = (uint)bVar3 + iVar6 * 10;
  }
  if (bVar3 == 10) {
    while( true ) {
      if ((bVar4 == 0) && (param_1 = param_1 + 1, param_2 <= param_1)) {
        return 0;
      }
      bVar4 = 4 - bVar4;
      bVar3 = *param_1 >> (bVar4 & 0x1f) & 0xf;
      if (9 < bVar3) break;
      if (iVar5 < 10000000) {
        local_8 = (uint)bVar3 + local_8 * 10;
        iVar5 = iVar5 * 10;
      }
    }
  }
  if (bVar3 == 0xc) {
    bVar2 = true;
  }
  else if (bVar3 != 0xb) goto LAB_007df905;
  iVar5 = 0;
  while( true ) {
    if ((bVar4 == 0) && (param_1 = param_1 + 1, param_2 <= param_1)) {
      return 0;
    }
    bVar4 = 4 - bVar4;
    bVar3 = *param_1 >> (bVar4 & 0x1f) & 0xf;
    if (9 < bVar3) break;
    iVar5 = (uint)bVar3 + iVar5 * 10;
  }
  if (bVar2) {
    iVar5 = -iVar5;
  }
  param_3 = param_3 + iVar5;
LAB_007df905:
  if (param_3 < 1) {
    if (param_3 < 0) {
      param_3 = -param_3;
      do {
        iVar6 = iVar6 / 10;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else {
    do {
      local_8 = local_8 * 10;
      iVar6 = iVar6 * 10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (local_8 != 0) {
    iVar5 = FT_DivFixShift16();
    iVar6 = iVar6 + iVar5;
  }
  if (bVar1) {
    iVar6 = -iVar6;
  }
  return iVar6;
}

