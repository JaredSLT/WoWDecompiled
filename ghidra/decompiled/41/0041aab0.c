
uint __fastcall KeyBinding_NextUtf8Codepoint(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  if (uVar2 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = *param_2 + 1;
    }
    if ((bVar1 & 0xfe) == 0xfc) {
      uVar2 = uVar2 & 1;
      iVar4 = 5;
    }
    else if ((bVar1 & 0xfc) == 0xf8) {
      uVar2 = uVar2 & 3;
      iVar4 = 4;
    }
    else if ((bVar1 & 0xf8) == 0xf0) {
      uVar2 = uVar2 & 7;
      iVar4 = 3;
    }
    else if ((bVar1 & 0xf0) == 0xe0) {
      uVar2 = uVar2 & 0xf;
      iVar4 = 2;
    }
    else {
      if ((bVar1 & 0xe0) != 0xc0) {
        if ((bVar1 & 0x80) == 0x80) {
          return 0x80000000;
        }
        return uVar2;
      }
      uVar2 = uVar2 & 0x1f;
      iVar4 = 1;
    }
    iVar3 = 0;
    if (iVar4 == 0) {
      return uVar2;
    }
    while( true ) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      if (bVar1 == 0) break;
      if (param_2 != (int *)0x0) {
        *param_2 = *param_2 + 1;
      }
      if ((bVar1 & 0xc0) != 0x80) {
        return 0x80000000;
      }
      uVar2 = bVar1 & 0x3f | uVar2 << 6;
      iVar3 = iVar3 + 1;
      if (iVar4 <= iVar3) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

