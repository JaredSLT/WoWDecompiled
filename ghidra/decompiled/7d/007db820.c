
undefined4 __fastcall Raster_LineEndNewOrFillProfile(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    if ((param_3 <= *(int *)(param_1 + 0x4c)) && (*(int *)(param_1 + 0x4c) <= param_3))
    goto LAB_007db88e;
  }
  else {
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x4c) <= param_3) goto LAB_007db88e;
      cVar2 = Raster_EndProfile();
    }
    else {
      if ((iVar1 != 2) || (param_3 <= *(int *)(param_1 + 0x4c))) goto LAB_007db88e;
      cVar2 = Raster_EndProfile();
    }
    if (cVar2 != '\0') {
      return 1;
    }
  }
  cVar2 = Raster_NewProfile();
  if (cVar2 != '\0') {
    return 1;
  }
LAB_007db88e:
  if (*(int *)(param_1 + 0x68) == 1) {
    cVar2 = Raster_FillProfileLineOrErr62(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,
                         *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else if ((*(int *)(param_1 + 0x68) == 2) &&
          (cVar2 = Raster_FillNegatedProfileFlipCell14(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,
                                *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54)),
          cVar2 != '\0')) {
    return 1;
  }
  *(int *)(param_1 + 0x4c) = param_3;
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return 0;
}

