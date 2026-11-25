
bool __fastcall Player_C_IsPlayerOrClass3Pet(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    return true;
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x214) != 0) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x110);
      if (*piVar2 == 0 && piVar2[1] == 0) {
        piVar2 = piVar2 + 2;
      }
      if ((*piVar2 == **(int **)(param_1 + 8)) && (piVar2[1] == (*(int **)(param_1 + 8))[1])) {
        return *(char *)(*(int *)(iVar1 + 0x110) + 0x79) == '\x03';
      }
    }
  }
  return false;
}

