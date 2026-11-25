
undefined4 Expat_handleUnknownEncoding(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 local_410 [256];
  undefined4 local_10;
  undefined4 local_c;
  code *local_8;
  
  pcVar3 = *(code **)(param_1 + 0x7c);
  if (pcVar3 != (code *)0x0) {
    puVar4 = local_410;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    local_c = 0;
    local_10 = 0;
    local_8 = (code *)0x0;
    iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0xf8),param_2,local_410);
    if (iVar2 != 0) {
      uVar1 = ReturnConst778();
      iVar2 = (**(code **)(param_1 + 0xc))(uVar1);
      *(int *)(param_1 + 0xf0) = iVar2;
      if (iVar2 == 0) {
        if (local_8 != (code *)0x0) {
          (*local_8)(local_10);
        }
        return 1;
      }
      pcVar3 = Expat_InitUnknownEncoding_Store17At86;
      if (*(char *)(param_1 + 0xec) == '\0') {
        pcVar3 = XmlInitUnknownEncoding_Map80_Conv170;
      }
      iVar2 = (*pcVar3)(iVar2,local_410,local_c,local_10);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x90) = iVar2;
        *(undefined4 *)(param_1 + 0xf4) = local_10;
        *(code **)(param_1 + 0xfc) = local_8;
        return 0;
      }
    }
    if (local_8 != (code *)0x0) {
      (*local_8)(local_10);
    }
  }
  return 0x12;
}

