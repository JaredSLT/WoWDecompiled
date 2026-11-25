
undefined4 __fastcall Return10WhenClassIs0x12AfterByte0x78(char *param_1,char *param_2)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  char *extraout_ECX;
  char *extraout_ECX_00;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  undefined2 in_ES;
  float10 in_ST0;
  undefined4 uVar4;
  int iStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  undefined4 *puStack_74;
  
  *(uint *)(unaff_EBX + 0x7f) = *(uint *)(unaff_EBX + 0x7f) & (uint)param_2;
  *param_2 = *param_2 + (char)((uint)param_2 >> 8);
  out((short)param_2,in_EAX | 0x53);
  in((short)param_2);
  *param_1 = *param_1 + 'R';
  iVar2 = CONCAT31(0xb3007f,(char)*unaff_ESI + 'R') + *unaff_ESI;
  iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '\f') + -0x57ffb673;
  *(double *)(unaff_EBX + 0x7f) = (double)in_ST0;
  *(char *)(unaff_EBP + 0x68007f53) = *(char *)(unaff_EBP + 0x68007f53) + (char)param_2;
  cVar1 = (char)iVar2;
  *param_1 = *param_1 + cVar1;
  puStack_74 = (undefined4 *)CONCAT22(puStack_74._2_2_,in_ES);
  pcStack_78 = (char *)CONCAT22(pcStack_78._2_2_,in_ES);
  iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),cVar1 + (char)*unaff_ESI) + *unaff_ESI;
  pcStack_7c = (char *)CONCAT22(pcStack_7c._2_2_,in_ES);
  iStack_80 = CONCAT22(iStack_80._2_2_,in_ES);
  uVar4 = 0xd6007f53;
  if (pcStack_7c != pcStack_78) {
    if (*pcStack_7c == '\0') {
      if (pcStack_7c[1] == 0x78) {
        uVar4 = XML_big2_scanCharRef();
        return uVar4;
      }
      uVar3 = (uint)*(byte *)((byte)pcStack_7c[1] + 0x4c + iStack_80);
    }
    else {
      uVar3 = XML_unicode_byte_type(CONCAT31((int3)((uint)(CONCAT31((int3)((uint)iVar2 >> 8),
                                                           (char)iVar2 + '\x0e') + -0x6f6f6f70) >> 8
                                          ),*pcStack_7c),pcStack_7c[1],0xd6007f53);
      pcStack_7c = extraout_ECX;
    }
    while( true ) {
      if (uVar3 != 0x19) {
        *puStack_74 = pcStack_7c;
        return 0;
      }
      pcStack_7c = pcStack_7c + 2;
      if (pcStack_7c == pcStack_78) break;
      if (*pcStack_7c == '\0') {
        uVar3 = (uint)*(byte *)((byte)pcStack_7c[1] + 0x4c + iStack_80);
      }
      else {
        uVar3 = XML_unicode_byte_type(*pcStack_7c,pcStack_7c[1],uVar4);
        pcStack_7c = extraout_ECX_00;
      }
      if (uVar3 == 0x12) {
        *puStack_74 = pcStack_7c + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

