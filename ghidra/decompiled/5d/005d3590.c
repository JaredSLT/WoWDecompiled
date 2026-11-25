
undefined4 Grunt_Sha1TwoStrings(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0xffffffff;
  }
  Grunt_Sha1StoreInitWords();
  Grunt_Sha1StoreInitWords();
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  Sha1_UpdateBytes(~uVar2 - 1);
  Sha1_WriteDigest20();
  Grunt_Sha1StoreInitWords();
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  Sha1_UpdateBytes(~uVar2 - 1);
  Sha1_UpdateBytes(1);
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  Sha1_UpdateBytes(~uVar2 - 1);
  Sha1_WriteDigest20();
  return 0;
}

