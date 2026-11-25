
undefined4 __thiscall
switchD_007f3d70::switchdataD_007f3ecc
          (char *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int *param_6,undefined4 param_7,int param_8)

{
  undefined4 in_EAX;
  uint uVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 in_ES;
  longlong lVar5;
  undefined4 *unaff_retaddr;
  int iStack_10;
  int iStack_c;
  byte *pbStack_8;
  byte *pbStack_4;
  
  *param_1 = *param_1 + (char)in_EAX;
  puVar4 = unaff_retaddr;
  if (CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + DAT_05050505) != -0xd589c11) {
    uRam4c007f3e = (undefined1)param_8;
    puVar4 = (undefined4 *)(*param_2 & *param_2);
    *param_6 = *param_6 + param_8;
    unaff_retaddr = (undefined4 *)CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_ES);
    pbStack_4 = (byte *)CONCAT22(pbStack_4._2_2_,in_ES);
    pbStack_8 = (byte *)CONCAT22(pbStack_8._2_2_,in_ES);
    iStack_c = CONCAT22(iStack_c._2_2_,in_ES);
    iStack_10 = CONCAT22(iStack_10._2_2_,in_ES);
  }
  if (pbStack_8 != pbStack_4) {
    iVar3 = (int)pbStack_4 - (int)pbStack_8;
    do {
      if (pbStack_8[1] == 0) {
        lVar5 = CONCAT44(iVar3,(uint)*(byte *)(*pbStack_8 + 0x4c + iStack_c));
        pbVar2 = pbStack_8;
      }
      else {
        lVar5 = XML_unicode_byte_type(pbStack_8[1],*pbStack_8,puVar4,param_2,param_5,param_3);
        pbVar2 = extraout_ECX;
      }
      iVar3 = (int)((ulonglong)lVar5 >> 0x20);
      switch((int)lVar5) {
      case 0:
      case 1:
      case 8:
        *unaff_retaddr = pbVar2;
        return 0;
      case 5:
        if (lVar5 < 0x200000000) {
          return 0xfffffffe;
        }
      default:
        pbStack_8 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6:
        if (lVar5 < 0x300000000) {
          return 0xfffffffe;
        }
        pbStack_8 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7:
        if (lVar5 < 0x400000000) {
          return 0xfffffffe;
        }
        pbStack_8 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc:
      case 0xd:
        pbStack_8 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        if ((int)lVar5 == iStack_10) {
          if (pbStack_8 != pbStack_4) {
            *unaff_retaddr = pbStack_8;
            if (pbVar2[3] == 0) {
              uVar1 = (uint)*(byte *)(*pbStack_8 + 0x4c + iStack_c);
            }
            else {
              uVar1 = XML_unicode_byte_type(pbVar2[3],*pbStack_8,puVar4,param_2,param_5,param_3);
            }
            switch(uVar1) {
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
              return 0x1b;
            default:
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (pbStack_8 != pbStack_4);
    return 0xffffffff;
  }
  return 0xffffffff;
}

