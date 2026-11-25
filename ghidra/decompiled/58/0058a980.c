
uint * __thiscall
CGxDevice_PackFlagsClampAc(uint *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            uint param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = 0;
  uVar1 = (*param_1 ^ param_2) & 7 ^ *param_1;
  uVar1 = (param_3 << 3 ^ uVar1) & 8 ^ uVar1;
  uVar1 = (param_4 << 4 ^ uVar1) & 0x10 ^ uVar1;
  uVar1 = (param_5 << 5 ^ uVar1) & 0x20 ^ uVar1;
  uVar1 = (param_6 << 6 ^ uVar1) & 0x40 ^ uVar1;
  *param_1 = (param_7 << 7 ^ uVar1) & 0x80 ^ uVar1;
  iVar2 = thunk_CGxDevice_ReturnPtr23c();
  if (*(uint *)(iVar2 + 0xac) <= param_8) {
    iVar2 = thunk_CGxDevice_ReturnPtr23c();
    param_8 = *(uint *)(iVar2 + 0xac);
  }
  uVar1 = (param_8 << 9 ^ *param_1) & 0x3e00 ^ *param_1;
  *param_1 = (param_9 << 8 ^ uVar1) & 0x100 ^ uVar1;
  return param_1;
}

