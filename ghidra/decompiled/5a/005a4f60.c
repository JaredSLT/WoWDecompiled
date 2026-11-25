
/* re-device.md: introduced as the function */

void __fastcall
Blp_CallConvertSlot(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  if (DAT_00c0f558 == 0) {
    FillHandlerTableAtC0f600();
    DAT_00c0f558 = 1;
  }
  if (*(code **)(&DAT_00c0f560 + param_2 * 4 + (param_8 * 4 + param_5 * 0x24) * 4) != (code *)0x0) {
    (**(code **)(&DAT_00c0f560 + param_2 * 4 + (param_8 * 4 + param_5 * 0x24) * 4))
              (param_4,param_6,param_7);
  }
  return;
}

