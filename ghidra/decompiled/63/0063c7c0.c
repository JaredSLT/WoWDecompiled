
void __fastcall ConsoleClient_AdvanceC4e9b4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == 1) {
    iVar3 = 0;
    puVar2 = DAT_00c4e9b4;
    do {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      if (param_1 == 1) {
        puVar1 = (undefined4 *)puVar2[1];
      }
      else {
        puVar1 = *(undefined4 **)(*(int *)*puVar2 + 4);
      }
      if ((((uint)puVar1 & 1) == 0) && (puVar1 != (undefined4 *)0x0)) {
        puVar2 = puVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  else {
    if ((((uint)DAT_00c4e9ac & 1) != 0) ||
       (puVar2 = DAT_00c4e9ac, DAT_00c4e9ac == (undefined4 *)0x0)) {
      puVar2 = (undefined4 *)0x0;
    }
    if ((DAT_00c4e9b4 == puVar2) &&
       ((DAT_00c4e9b4 = (undefined4 *)DAT_00c4e9b4[1], ((uint)DAT_00c4e9b4 & 1) != 0 ||
        (DAT_00c4e9b4 == (undefined4 *)0x0)))) {
      DAT_00c4e9b4 = (undefined4 *)0x0;
    }
    if (param_1 == 1) {
      puVar2 = (undefined4 *)DAT_00c4e9b4[1];
    }
    else {
      puVar2 = *(undefined4 **)(*(int *)*DAT_00c4e9b4 + 4);
    }
    if (((uint)puVar2 & 1) != 0) {
      return;
    }
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    DAT_00c4e9b4 = puVar2;
  }
  return;
}

