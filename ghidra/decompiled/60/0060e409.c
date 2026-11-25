
/* WARNING: Instruction at (ram,0x0060e4a7) overlaps instruction at (ram,0x0060e4a3)
    */

void __fastcall Unit_C_SelectAnimOrClearFollow(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  char *pcVar2;
  char cVar4;
  char *unaff_EBX;
  int unaff_ESI;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = (char)in_EAX + *param_2;
  pcVar2 = (char *)CONCAT31(uVar3,cVar1);
  *param_2 = *param_2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(pcVar2 + *param_1);
  cVar1 = cVar1 + *param_2 + *param_2;
  cVar1 = cVar1 + *(char *)CONCAT31(uVar3,cVar1) + *param_2 + *param_2 + *param_2 + *param_2 +
          *param_2 + *param_2 + *param_2;
  cVar1 = cVar1 + *(char *)CONCAT31(uVar3,cVar1);
  *(char *)CONCAT31(uVar3,cVar1) = *(char *)CONCAT31(uVar3,cVar1) + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  cVar1 = cVar1 + *param_2 + *param_2 + *param_2;
  cVar1 = cVar1 + *(char *)CONCAT31(uVar3,cVar1);
  cVar4 = (char)((uint)unaff_EBX >> 8);
  if (param_1 == (int *)0x0) {
    if ((int)&stack0x00000000 < 2) goto code_r0x0060e4ac;
    unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                 CONCAT11(cVar4 * '\x02',(char)unaff_EBX));
  }
  else {
    param_2[-0x1d] = param_2[-0x1d] + cVar4;
    cRame50060e3 = cRame50060e3 + cVar4;
    if (param_1 != (int *)0x0) {
      *(char *)CONCAT31(uVar3,cVar1) = *(char *)CONCAT31(uVar3,cVar1) + cVar1;
      *unaff_EBX = *unaff_EBX + cVar1 + (char)*(undefined4 *)unaff_EBX;
      if (0xe9 < unaff_ESI) {
        if (unaff_ESI < 0x2ae) {
          if ((unaff_ESI != 0x2ad) && (unaff_ESI != 0xec)) {
            if (unaff_ESI != 0xf0) {
              return;
            }
            Unit_C_PlayAnimIdOrStorePending(0x28);
            return;
          }
        }
        else if (unaff_ESI != 0x31a) {
          return;
        }
switchD_0060e4a3_caseD_b7:
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
        return;
      }
      if (unaff_ESI == 0xe9) goto switchD_0060e4a3_caseD_b7;
      switch(unaff_ESI) {
      case 0xb5:
      case 0xb6:
      case 0xb8:
      case 0xb9:
      case 0xca:
        break;
      case 0xb7:
      case 0xba:
      case 0xbc:
      case 0xbd:
      case 0xbe:
      case 0xc5:
      case 199:
      case 0xcb:
        goto switchD_0060e4a3_caseD_b7;
      case 0xbb:
        Unit_C_PlayAnimIdOrStorePending(0x25);
        return;
      default:
        return;
      case 0xc2:
      case 0xc3:
        if ((*(byte *)(param_1[0x46] + 0x40) & 0xf) == 0) {
          return;
        }
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
        return;
      }
code_r0x0060e4ac:
      Unit_C_ClearFollowBit4000();
      goto code_r0x0060e4b1;
    }
  }
  pcVar2 = (char *)in(0x60);
  unaff_EBX[0x107fe8ce] = unaff_EBX[0x107fe8ce];
  *pcVar2 = *pcVar2 + (char)pcVar2;
code_r0x0060e4b1:
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

