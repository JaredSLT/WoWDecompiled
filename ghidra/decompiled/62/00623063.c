
undefined4 __fastcall Return_Param1_Plus0x38_TimesParam2_OrZero(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  undefined1 auStack_24 [5];
  
  *in_EAX = *in_EAX ^ (byte)((uint)param_2 >> 8);
  bVar1 = (byte)(((uint)in_EAX ^ 0x30) + 1 >> 8);
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  bVar1 = (byte)((uint)in_EAX >> 8);
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  bVar1 = (byte)((uint)auStack_24 >> 8);
  *param_2 = *param_2 ^ bVar1;
  *param_2 = *param_2 ^ bVar1;
  if ((param_1 != 0) && (param_2 < (byte *)0x4)) {
    return *(undefined4 *)(param_1 + 0x38 + (int)param_2 * 4);
  }
  return 0;
}

