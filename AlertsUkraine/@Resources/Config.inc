[Variables]
@Include=#@#Token.inc
ApiUrl=https://api.alerts.in.ua/v1/alerts/active.json?token=#ApiToken#
WebUrl=https://alerts.in.ua/

; Seconds between API requests. Every open skin (widget and Settings) polls on its own, and alerts.in.ua rate-limits each token, so keep this at 30 or more.
RefreshSeconds=30

IncludeAllTypes=0

ColorHigh=235,64,52
ColorMedium=245,190,40
ColorClear=67,190,102
ColorUnknown=140,145,155
TextHigh=High risk
TextMedium=Medium risk
TextClear=Clear
TextUnknown=No data

ColorHover=20,20,20,140
