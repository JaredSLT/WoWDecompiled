
undefined4 __fastcall Lua_OpenLibCreateTableAndClosuresRet1(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint in_EAX;
  undefined3 uVar3;
  int unaff_EBX;
  
  uVar3 = (undefined3)(in_EAX >> 8);
  cVar2 = *(char *)(unaff_EBX + (in_EAX & 0xff));
  *(char *)param_2 = (char)*param_2 + cVar2;
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar3,cVar2);
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar3,cVar2);
  piVar1 = (int *)(CONCAT31(uVar3,cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2)
                  + 0x6a9090);
  *piVar1 = (int)(*piVar1 + (int)param_2);
  Lua_OpenLibCreateTableAndClosures(&PTR_DAT_00822d88,unaff_EBX);
  return 1;
}

