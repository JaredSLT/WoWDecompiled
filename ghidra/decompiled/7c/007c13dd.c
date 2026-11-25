
bool __fastcall AbsField1_Le_AbsField0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (int)param_1[1] >> 0x1f;
  uVar2 = (int)*param_1 >> 0x1f;
  return (int)((param_1[1] ^ uVar1) - uVar1) <= (int)((*param_1 ^ uVar2) - uVar2);
}

