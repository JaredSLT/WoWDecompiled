
void __fastcall CEzLcd_SyncButtonsAndTickIfIdle(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  if ((*(int *)(param_1 + 0xb0) == 0) && (*(int *)(param_1 + 0xb4) != 0)) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xc4);
    LCD_SyncButtonsFromInvoke();
    iVar1 = *(int *)(param_1 + 0xc);
    DVar2 = GetTickCount();
    (**(code **)(iVar1 + 0x70))(DVar2);
                    /* WARNING: Could not recover jumptable at 0x0072d0c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0xc) + 0x6c))();
    return;
  }
  return;
}

