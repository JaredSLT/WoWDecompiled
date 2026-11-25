
void __fastcall Client_AppendObjectGuidPos(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_114 [260];
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = Client_IsBadPtr(0);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x14))(&local_10);
    uVar2 = (**(code **)(*param_2 + 0x70))
                      (*(undefined4 *)param_2[2],((undefined4 *)param_2[2])[1],(double)local_10,
                       (double)local_c,(double)local_8);
    SStr_PrintfVaStack(local_114,0x104,s__s___s___016I64X____g__g__g__0082eee8,param_1,uVar2);
    SStr_AppendCapped();
  }
  return;
}

