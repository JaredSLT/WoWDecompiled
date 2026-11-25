
byte * __fastcall FindByte3f_via_DAT_008122c8(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = *param_1;
  while( true ) {
    uVar3 = (uint)bVar2;
    if (uVar3 == 0) {
      return (byte *)0x0;
    }
    if (uVar3 == 0x3f) break;
    if (uVar3 < 0x51) {
      param_1 = param_1 + (byte)(&DAT_008122c8)[uVar3];
      if (param_2 != 0) {
        switch(uVar3) {
        case 0x15:
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
          bVar2 = *param_1;
          while ((bVar2 & 0xc0) == 0x80) {
            pbVar1 = param_1 + 1;
            param_1 = param_1 + 1;
            bVar2 = *pbVar1;
          }
          break;
        case 0x3d:
          param_1 = param_1 + CONCAT11(param_1[1],param_1[2]) + 1;
        }
      }
    }
    else {
      param_1 = param_1 + 3;
    }
    bVar2 = *param_1;
  }
  return param_1;
}

