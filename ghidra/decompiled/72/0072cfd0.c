
void __fastcall LCD_ConnectClient(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    local_24 = *(undefined4 *)(param_1 + 8);
    local_18 = 0;
    local_20 = 1;
    local_1c = 0;
    iVar1 = CEzLcd_Connect(&local_24,0);
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xb4) = 1;
    }
    puVar2 = (undefined4 *)(param_1 + 200);
    iVar1 = 4;
    do {
      puVar2[-4] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    LCD_SetDefaultFaceName();
  }
  return;
}

