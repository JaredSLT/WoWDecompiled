
bool __thiscall Crt_Step(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = Crt_fseek(*(undefined4 *)(param_1 + 8),0,2);
  if (iVar2 != 0) {
    return false;
  }
  uVar3 = Crt_ftell(*(undefined4 *)(param_1 + 8));
  if (uVar3 == 0xffffffff) {
    return false;
  }
  if (uVar3 < 0x10017) {
    iVar2 = 0;
  }
  else {
    iVar2 = uVar3 - 0x10016;
  }
  iVar2 = Crt_fseek(*(undefined4 *)(param_1 + 8),iVar2,0);
  if (iVar2 != 0) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 8);
  uVar3 = 0;
  if ((*(byte *)(iVar2 + 0xc) & 0x10) == 0) {
    do {
      cVar1 = Crt_fgetc(iVar2);
      if (cVar1 == (&DAT_0080fd6c)[uVar3]) {
        uVar3 = uVar3 + 1;
        if (uVar3 == 4) goto LAB_00667ca9;
      }
      else {
        uVar3 = 0;
      }
      iVar2 = *(int *)(param_1 + 8);
    } while ((*(byte *)(iVar2 + 0xc) & 0x10) == 0);
    if (3 < uVar3) {
LAB_00667ca9:
      iVar2 = Crt_ftell(*(undefined4 *)(param_1 + 8));
      if (iVar2 == -1) {
        return false;
      }
      iVar2 = Crt_fseek(*(undefined4 *)(param_1 + 8),iVar2 + -4,0);
      if (iVar2 != 0) {
        return false;
      }
      iVar2 = Crt_fread(param_2,0x16,1,*(undefined4 *)(param_1 + 8));
      if (iVar2 != 1) {
        return false;
      }
      Code_33c08a61();
      Code_33c08a61();
      Code_33c08a61();
      Code_33c08a61();
      Code_0fb65101();
      Code_0fb65101();
      Code_33c08a61();
      if (*(short *)(param_2 + 4) != *(short *)(param_2 + 6)) {
        return false;
      }
      return *(short *)(param_2 + 8) == *(short *)(param_2 + 10);
    }
  }
  return false;
}

