
uint __fastcall Player_C_ConfirmAutoRepeat(int param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) &&
     (in_EAX = *(uint *)(param_2 + 0x110), *(int *)(in_EAX + 0x214) != 0)) {
    in_EAX = DAT_00cecad8;
    if (((DAT_00cecad8 != 0) && (-1 < (int)DAT_00cecad8)) &&
       (((int)DAT_00cecad8 <= DAT_00c0d78c && (*(int *)(DAT_00c0d788 + DAT_00cecad8 * 4) != 0)))) {
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar3,uVar4);
      in_EAX = 0;
      if (iVar1 != 0) {
        in_EAX = *(uint *)(param_2 + 0x110);
        if ((*(int *)(in_EAX + 0x20) == **(int **)(iVar1 + 8)) &&
           (in_EAX = *(uint *)(in_EAX + 0x24), in_EAX == (*(int **)(iVar1 + 8))[1])) {
          in_EAX = Player_C_TryCast(0,0);
          if ((char)in_EAX != '\0') {
            uVar2 = Spell_C_BindTarget();
            return uVar2;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

