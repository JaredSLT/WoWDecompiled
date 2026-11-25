
undefined4 __fastcall ListCa7da4_TransformD4_Flag2000(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  uVar2 = DAT_00ca7da4;
  if ((DAT_00ca7da4 & 1) == 0) goto joined_r0x0069b4ba;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return 0;
      }
      TransformOfAPoint(uVar2 + 0xd4);
      cVar1 = Collide_PointInside168_Call9e50(0x2000,local_14,param_2);
      if (cVar1 != '\0') {
        return 1;
      }
      uVar2 = *(uint *)(DAT_00ca7d9c + 4 + uVar2);
      if ((uVar2 & 1) != 0) break;
joined_r0x0069b4ba:
    } while (uVar2 != 0);
  } while( true );
}

