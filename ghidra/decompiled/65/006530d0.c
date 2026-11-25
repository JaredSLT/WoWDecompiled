
uint __fastcall SFile_HashNameByTable(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0x7fed7fed;
  if (param_1 != (char *)0x0) {
    iVar3 = -0x11111112;
    do {
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return uVar4;
      }
      param_1 = param_1 + 1;
      uVar2 = Crt_LockSlotLazyInit_3((int)cVar1);
      uVar2 = uVar2 & 0xff;
      if (uVar2 == 0x2f) {
        uVar2 = 0x5c;
      }
      uVar4 = *(uint *)(DAT_00c53fbc + (param_2 * 0x100 + uVar2) * 4) ^ iVar3 + uVar4;
      iVar3 = iVar3 * 0x21 + uVar2 + 3 + uVar4;
    } while (param_1 != (char *)0x0);
  }
  return uVar4;
}

