
undefined4 Expat_StringPool_StoreConverted(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) || (cVar2 = Expat_StringPool_Grow(param_1), cVar2 != '\0')) {
    iVar1 = param_4;
    (**(code **)(param_2 + 0x3c))
              (param_2,&param_3,param_4,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
    while( true ) {
      if (param_3 == iVar1) {
        return *(undefined4 *)(param_1 + 0x10);
      }
      cVar2 = Expat_StringPool_Grow(param_1);
      if (cVar2 == '\0') break;
      (**(code **)(param_2 + 0x3c))
                (param_2,&param_3,iVar1,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
    }
  }
  return 0;
}

