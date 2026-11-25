
void __fastcall
EncodeShorts_DAT_0080f888_Mode1_StoreOut(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  StoreByte4_Dword6_Or6_8_Or5_7(param_5);
  uVar1 = EncodeShorts_DAT_0080f888_HeaderShift8(param_3,param_4,1,param_5);
  *param_2 = uVar1;
  return;
}

