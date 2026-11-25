
undefined4 __fastcall XmlBig2ScanByteClass(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  char *extraout_ECX;
  char *pcVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined2 in_ES;
  longlong lVar5;
  int iStack_2c;
  int iStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 *puStack_1c;
  
  *param_2 = *param_2 + in_EAX;
  iVar1 = in_EAX + *unaff_EBX + *unaff_ESI;
  puStack_1c = (undefined4 *)CONCAT22(puStack_1c._2_2_,in_ES);
  pcStack_20 = (char *)CONCAT22(pcStack_20._2_2_,in_ES);
  pcStack_24 = (char *)CONCAT22(pcStack_24._2_2_,in_ES);
  iVar1 = iVar1 + *(int *)((int)unaff_ESI + iVar1);
  iStack_28 = CONCAT22(iStack_28._2_2_,in_ES);
  iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + '\b') + 0x6030603;
  iStack_2c = CONCAT22(iStack_2c._2_2_,in_ES);
  if (pcStack_24 == pcStack_20) {
    return 0xffffffff;
  }
  iVar4 = (int)pcStack_20 - (int)pcStack_24;
  do {
    if (*pcStack_24 == '\0') {
      lVar5 = CONCAT44(iVar4,(uint)*(byte *)((byte)pcStack_24[1] + 0x4c + iStack_28));
      pcVar3 = pcStack_24;
    }
    else {
      lVar5 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar1 >> 8),*pcStack_24),pcStack_24[1]);
      pcVar3 = extraout_ECX;
    }
    iVar4 = (int)((ulonglong)lVar5 >> 0x20);
    iVar1 = (int)lVar5;
    switch(iVar1) {
    case 0:
    case 1:
    case 8:
      *puStack_1c = pcVar3;
      return 0;
    case 5:
      if (lVar5 < 0x200000000) {
        return 0xfffffffe;
      }
    default:
      pcStack_24 = pcVar3 + 2;
      iVar4 = iVar4 + -2;
      break;
    case 6:
      if (lVar5 < 0x300000000) {
        return 0xfffffffe;
      }
      pcStack_24 = pcVar3 + 3;
      iVar4 = iVar4 + -3;
      break;
    case 7:
      if (lVar5 < 0x400000000) {
        return 0xfffffffe;
      }
      pcStack_24 = pcVar3 + 4;
      iVar4 = iVar4 + -4;
      break;
    case 0xc:
    case 0xd:
      pcStack_24 = pcVar3 + 2;
      iVar4 = iVar4 + -2;
      if (iVar1 == iStack_2c) {
        if (pcStack_24 != pcStack_20) {
          *puStack_1c = pcStack_24;
          if (*pcStack_24 == '\0') {
            uVar2 = (uint)*(byte *)((byte)pcVar3[3] + 0x4c + iStack_28);
          }
          else {
            uVar2 = XML_unicode_byte_type(CONCAT31((int3)((uint)puStack_1c >> 8),*pcStack_24),pcVar3[3]);
          }
          switch(uVar2) {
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
  } while (pcStack_24 != pcStack_20);
  return 0xffffffff;
}

