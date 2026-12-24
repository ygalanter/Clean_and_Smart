# Clean_and_Smart
Elegant watchface designed by Paul Joel and coded by Comfortably Numb

Supports aplite, basalt, chalk, diorite and emery.

<img src="screenshots/emery_red_darkblue.png" alt="Clean & Smart on emery" height="180"> <img src="screenshots/basalt_cyan_darkred.png" alt="Clean & Smart on basalt" height="180"> <img src="screenshots/chalk_green_darkblue.png" alt="Clean & Smart on chalk" height="180">

## Status lines
The two colored lines (rings on round watches) are status indicators:

| Line | Shows |
|---|---|
| Top line / outer ring | Battery level: green at 50% and above, yellow from 20%, red below 20% |
| Bottom line / inner ring | Phone is connected over Bluetooth. It disappears on disconnect, or when Bluetooth Alert is set to Disabled |

On black & white watches both lines use the text color.

## Settings
- **Time & Date:** hours and minutes separator, date format, language
- **Display Rows:** day of week, date, step count, short day + date, or nothing in the top and bottom rows; optional live step updates
- **Weather:** Fahrenheit or Celsius, update every 15, 30 or 60 minutes
- **Alerts**
  - **Bluetooth Alert:** vibration on connect and disconnect
  - **Quiet Time indicator:** crossed-out bell next to the time while Quiet Time is active. Off by default, may take up to a minute to update, not available on aplite
- **Colors**
  - **Text and background**
  - **Custom battery line color** (color watches): off by default. When on, the battery line always stays the color you pick instead of following the charge level
  - **Bluetooth line color** (color watches): cyan by default

Weather data comes from [Open-Meteo](https://open-meteo.com/).
