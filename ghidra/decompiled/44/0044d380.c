
float10 __fastcall CGxFont_StoreScaledSizeY(undefined4 param_1)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)CGxFont_Size24cOverScaleOrError(param_1);
  fVar2 = (float)fVar1;
  CSimpleTop_StoreScaledXY(0,fVar2);
  return (float10)fVar2;
}

