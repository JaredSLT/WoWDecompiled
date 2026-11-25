
/* WARNING: Instruction at (ram,0x007f08d2) overlaps instruction at (ram,0x007f08d1)
    */

undefined4 __fastcall
Code_8bff7d08(byte param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,undefined4 *param_8)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  char in_CF;
  char in_SF;
  char in_OF;
  
  if ((in_OF == in_SF) || (in_OF != in_SF)) {
    in_EAX = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX + -8) - in_CF);
  }
  *in_EAX = *in_EAX ^ param_1;
  if (-1 < (char)*in_EAX) {
    in(param_2);
  }
  pbVar2 = (byte *)(param_6 + 1);
  do {
    if (pbVar2 == (byte *)(param_7 + -1)) {
      return 1;
    }
    bVar1 = *pbVar2;
    switch(*(undefined1 *)(bVar1 + 0x4c + param_5)) {
    case 9:
    case 10:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1b:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      break;
    default:
switchD_007f08fe_caseD_b:
      if ((bVar1 != 0x24) && (bVar1 != 0x40)) {
        *param_8 = pbVar2;
        return 0;
      }
      break;
    case 0x15:
      if (bVar1 == 9) {
        *param_8 = pbVar2;
        return 0;
      }
      break;
    case 0x16:
    case 0x1a:
      if ((char)bVar1 < '\0') goto switchD_007f08fe_caseD_b;
    }
    pbVar2 = pbVar2 + 1;
  } while( true );
}

