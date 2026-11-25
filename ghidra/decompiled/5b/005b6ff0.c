
undefined4 __thiscall FormatIpv4ColonPort(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar2 = Ordinal_15(*(undefined2 *)(param_1 + 0x7a));
  SStr_PrintfVaStack(param_2,param_3,s__d__d__d__d__u_0085e1d0,uVar1 & 0xff,uVar1 >> 8 & 0xff,
               uVar1 >> 0x10 & 0xff,uVar1 >> 0x18,uVar2);
  return param_2;
}

