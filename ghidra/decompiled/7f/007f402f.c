
undefined4 __fastcall
XML_little2_scanNameOrNl(int *param_1,int param_2,int param_3,byte *param_4,byte *param_5,undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint in_EAX;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *extraout_ECX;
  byte *pbVar8;
  byte *extraout_ECX_00;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  byte in_AF;
  undefined8 uVar9;
  
  bVar2 = *(byte *)(unaff_EBX + (in_EAX & 0xff));
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  bVar2 = bVar2 + bVar1 * -6 & 0xf;
  *(char *)(param_2 + -0x58ff80c1) = *(char *)(param_2 + -0x58ff80c1) + (char)unaff_EBX;
  bVar1 = 9 < bVar2 | bVar1;
  uVar7 = CONCAT31((int3)(in_EAX >> 8),bVar2 + bVar1 * -6) & 0xffff000f;
  cVar3 = (char)uVar7;
  pcVar4 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(0x3f,cVar3));
  LOCK();
  uVar6 = *unaff_EDI;
  *unaff_EDI = unaff_EDI;
  UNLOCK();
  *pcVar4 = *pcVar4 + cVar3;
  pcVar4 = (char *)((int)(pcVar4 + 0x2010505) + *(int *)(pcVar4 + 0x2010505));
  pcVar4 = pcVar4 + (0x280385c5 - (uint)((char *)0xfbfbfafa < pcVar4));
  bVar1 = 9 < ((byte)pcVar4 & 0xf) | bVar1;
  uVar7 = CONCAT31((int3)((uint)pcVar4 >> 8),(byte)pcVar4 + bVar1 * -6) & 0xffffff0f;
  cVar3 = (char)uVar7;
  piVar5 = (int *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11((char)((uint)pcVar4 >> 8) - bVar1,cVar3))
  ;
  *(char *)piVar5 = (char)*piVar5 + cVar3;
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *piVar5 = (int)(*piVar5 + (int)piVar5);
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *piVar5 = (int)(*piVar5 + (int)piVar5);
  pbVar8 = param_4;
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  do {
    if (param_4[1] == 0) {
      uVar9 = CONCAT44(pbVar8,(uint)*(byte *)(*param_4 + 0x4c + param_3));
    }
    else {
      uVar9 = XML_unicode_byte_type(CONCAT31((int3)((uint)piVar5 >> 8),param_4[1]),*param_4,uVar6);
      param_4 = extraout_ECX;
    }
    pbVar8 = (byte *)((ulonglong)uVar9 >> 0x20);
    switch((int)uVar9) {
    case 2:
      *param_6 = param_4;
      return 0;
    case 3:
      if (param_4 == pbVar8) {
        uVar6 = XML_little2_nameTok(param_3,param_4 + 2,param_5,param_6);
        return uVar6;
      }
      goto LAB_007f40e6;
    default:
      param_4 = param_4 + 2;
      break;
    case 6:
      param_4 = param_4 + 3;
      break;
    case 7:
      param_4 = param_4 + 4;
      break;
    case 9:
      if (param_4 == pbVar8) {
        pbVar8 = param_4 + 2;
        if (pbVar8 == param_5) {
          return 0xfffffffd;
        }
        if (param_4[3] == 0) {
          uVar7 = (uint)*(byte *)(*pbVar8 + 0x4c + param_3);
        }
        else {
          uVar7 = XML_unicode_byte_type(param_4[3],*pbVar8,uVar6);
          pbVar8 = extraout_ECX_00;
        }
        if (uVar7 == 10) {
          pbVar8 = pbVar8 + 2;
        }
        *param_6 = pbVar8;
        return 7;
      }
      goto LAB_007f4193;
    case 10:
      if (param_4 == pbVar8) {
        *param_6 = param_4 + 2;
        return 7;
      }
      goto LAB_007f4193;
    case 0x15:
      if (param_4 == pbVar8) {
        *param_6 = param_4 + 2;
        return 0x27;
      }
LAB_007f4193:
      *param_6 = param_4;
      return 6;
    }
    piVar5 = (int *)0x0;
  } while (param_4 != param_5);
LAB_007f40e6:
  *param_6 = param_4;
  return 6;
}

