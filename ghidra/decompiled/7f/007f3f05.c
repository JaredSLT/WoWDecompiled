
undefined4 __fastcall XmlLittle2ScanByteClass(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined2 in_ES;
  longlong lVar5;
  int iStack_2c;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 *puStack_1c;
  
  *param_2 = *param_2 + in_EAX;
  iVar1 = in_EAX + *unaff_EBX + *unaff_ESI;
  puStack_1c = (undefined4 *)CONCAT22(puStack_1c._2_2_,in_ES);
  pbStack_20 = (byte *)CONCAT22(pbStack_20._2_2_,in_ES);
  pbStack_24 = (byte *)CONCAT22(pbStack_24._2_2_,in_ES);
  iVar1 = iVar1 + *(int *)((int)unaff_ESI + iVar1);
  iStack_28 = CONCAT22(iStack_28._2_2_,in_ES);
  iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + '\b') + 0x6030603;
  iStack_2c = CONCAT22(iStack_2c._2_2_,in_ES);
  if (pbStack_24 == pbStack_20) {
    return 0xffffffff;
  }
  iVar4 = (int)pbStack_20 - (int)pbStack_24;
  do {
    if (pbStack_24[1] == 0) {
      lVar5 = CONCAT44(iVar4,(uint)*(byte *)(*pbStack_24 + 0x4c + iStack_28));
      pbVar3 = pbStack_24;
    }
    else {
      lVar5 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar1 >> 8),pbStack_24[1]),*pbStack_24);
      pbVar3 = extraout_ECX;
    }
    iVar4 = (int)((ulonglong)lVar5 >> 0x20);
    iVar1 = (int)lVar5;
    switch(iVar1) {
    case 0:
    case 1:
    case 8:
      *puStack_1c = pbVar3;
      return 0;
    case 5:
      if (lVar5 < 0x200000000) {
        return 0xfffffffe;
      }
    default:
      pbStack_24 = pbVar3 + 2;
      iVar4 = iVar4 + -2;
      break;
    case 6:
      if (lVar5 < 0x300000000) {
        return 0xfffffffe;
      }
      pbStack_24 = pbVar3 + 3;
      iVar4 = iVar4 + -3;
      break;
    case 7:
      if (lVar5 < 0x400000000) {
        return 0xfffffffe;
      }
      pbStack_24 = pbVar3 + 4;
      iVar4 = iVar4 + -4;
      break;
    case 0xc:
    case 0xd:
      pbStack_24 = pbVar3 + 2;
      iVar4 = iVar4 + -2;
      if (iVar1 == iStack_2c) {
        if (pbStack_24 != pbStack_20) {
          *puStack_1c = pbStack_24;
          if (pbVar3[3] == 0) {
            uVar2 = (uint)*(byte *)(*pbStack_24 + 0x4c + iStack_28);
          }
          else {
            uVar2 = XML_unicode_byte_type(CONCAT31((int3)((uint)puStack_1c >> 8),pbVar3[3]),*pbStack_24);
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
  } while (pbStack_24 != pbStack_20);
  return 0xffffffff;
}

