# Write your MySQL query statement below
with prevWeather as (
    select id,recordDate,temperature,
    lag(temperature) over (order by recordDate) as prevtemp,
    lag(recordDate) over (order by recordDate) as prevdate
    from Weather
)
select id from prevweather
where temperature>prevtemp and DateDiff(recordDate,prevdate)=1;