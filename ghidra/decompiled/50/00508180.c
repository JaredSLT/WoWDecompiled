
undefined4 __fastcall Player_C_CopyGenderAlternative(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar6,uVar7);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = *DAT_00be0b80;
  if (cVar1 != '\0') {
    while (cVar1 == ' ') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
      cVar1 = *DAT_00be0b80;
      if (cVar1 == '\0') {
        return 1;
      }
    }
    if (*DAT_00be0b80 != '\0') {
      iVar3 = SStr_Chr();
      if (iVar3 != 0) {
        iVar4 = SStr_Chr();
        if (iVar4 != 0) {
          if (*(char *)(*(int *)(iVar2 + 0x110) + 0x7a) != '\0') {
            DAT_00be0b80 = (char *)(iVar3 + 1);
            cVar1 = *DAT_00be0b80;
            while (iVar3 = iVar4, cVar1 == ' ') {
              DAT_00be0b80 = DAT_00be0b80 + 1;
              cVar1 = *DAT_00be0b80;
            }
          }
          iVar3 = iVar3 - (int)DAT_00be0b80;
          if (iVar3 != 0) {
            iVar2 = SStr_Len(param_1);
            SStr_AppendCapped(param_1,DAT_00be0b80,param_2);
            iVar5 = iVar3 + -1;
            *(undefined1 *)(iVar2 + iVar3 + param_1) = 0;
            if (*(char *)(iVar2 + iVar5 + param_1) == ' ') {
              do {
                *(undefined1 *)(iVar2 + param_1 + iVar5) = 0;
                if (iVar5 == 0) break;
                iVar3 = iVar5 + -1;
                iVar5 = iVar5 + -1;
              } while (*(char *)(iVar2 + param_1 + iVar3) == ' ');
            }
          }
          DAT_00be0b80 = (char *)(iVar4 + 1);
        }
      }
    }
  }
  return 1;
}

