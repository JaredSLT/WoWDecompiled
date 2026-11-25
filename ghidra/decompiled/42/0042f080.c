
void __fastcall PackKeyFlags_MapKeyCode_Field4(int param_1,byte *param_2)

{
  undefined2 uVar1;
  
  *param_2 = 1;
  if ((*(byte *)(param_1 + 4) & 2) != 0) {
    *param_2 = 9;
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    *param_2 = *param_2 | 4;
  }
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    *param_2 = *param_2 | 0x10;
  }
  uVar1 = MapKeyCode_passthru_30_to_5A();
  *(undefined2 *)(param_2 + 2) = uVar1;
  return;
}

